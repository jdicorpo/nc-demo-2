#!/usr/bin/env python3

import cocotb
from cocotb.triggers import Timer, RisingEdge, ClockCycles
from cocotb.clock import Clock
import pyuvm
from pyuvm import *
import pyvsc
import logging
import random

# Configure logging
logging.basicConfig(level=logging.INFO)

# ALU Operation Constants
OP_ADD = 0b0000
OP_SUB = 0b0001
OP_AND = 0b0010
OP_OR  = 0b0011
OP_XOR = 0b0100

@pyvsc.randobj
class AluTransaction(uvm_sequence_item):
    """ALU transaction with constraints"""
    def __init__(self, name="AluTransaction"):
        super().__init__(name)
        self.operand_a = pyvsc.rand_uint32_t()
        self.operand_b = pyvsc.rand_uint32_t()
        self.alu_op = pyvsc.rand_uint8_t()
        self.expected_result = 0
        self.expected_zero = False

    @pyvsc.constraint
    def valid_op_c(self):
        self.alu_op >= 0
        self.alu_op <= 4

    def predict_result(self):
        """Reference model for expected results"""
        if self.alu_op == OP_ADD:
            self.expected_result = (self.operand_a + self.operand_b) & 0xFFFFFFFF
        elif self.alu_op == OP_SUB:
            self.expected_result = (self.operand_a - self.operand_b) & 0xFFFFFFFF
        elif self.alu_op == OP_AND:
            self.expected_result = self.operand_a & self.operand_b
        elif self.alu_op == OP_OR:
            self.expected_result = self.operand_a | self.operand_b
        elif self.alu_op == OP_XOR:
            self.expected_result = self.operand_a ^ self.operand_b
        else:
            self.expected_result = 0
        
        self.expected_zero = (self.expected_result == 0)

class AluDriver(uvm_driver):
    """ALU Driver"""
    def __init__(self, name, parent):
        super().__init__(name, parent)

    def build_phase(self):
        self.dut = uvm_config_db.get(self, "", "DUT")

    async def run_phase(self):
        while True:
            item = await self.seq_item_port.get_next_item()
            await self.drive_item(item)
            self.seq_item_port.item_done()

    async def drive_item(self, item):
        """Drive transaction to DUT"""
        self.dut.operand_a.value = item.operand_a
        self.dut.operand_b.value = item.operand_b
        self.dut.alu_op.value = item.alu_op
        
        # Wait for combinational delay
        await Timer(1, units='ns')

class AluMonitor(uvm_monitor):
    """ALU Monitor"""
    def __init__(self, name, parent):
        super().__init__(name, parent)
        self.analysis_port = uvm_analysis_port("analysis_port", self)

    def build_phase(self):
        self.dut = uvm_config_db.get(self, "", "DUT")

    async def run_phase(self):
        while True:
            await Timer(1, units='ns')
            
            # Sample transaction
            trans = AluTransaction("monitored")
            trans.operand_a = int(self.dut.operand_a.value)
            trans.operand_b = int(self.dut.operand_b.value)
            trans.alu_op = int(self.dut.alu_op.value)
            
            # Get actual results
            trans.actual_result = int(self.dut.result.value)
            trans.actual_zero = bool(self.dut.zero_flag.value)
            
            # Predict expected results
            trans.predict_result()
            
            self.analysis_port.write(trans)
            await Timer(10, units='ns')

class AluScoreboard(uvm_scoreboard):
    """ALU Scoreboard"""
    def __init__(self, name, parent):
        super().__init__(name, parent)
        self.passed = True
        self.test_count = 0
        self.error_count = 0

    def write(self, trans):
        """Check transaction results"""
        self.test_count += 1
        
        # Check result
        if trans.actual_result != trans.expected_result:
            self.logger.error(f"Result mismatch: op={trans.alu_op}, a={trans.operand_a:08x}, b={trans.operand_b:08x}")
            self.logger.error(f"  Expected: {trans.expected_result:08x}, Got: {trans.actual_result:08x}")
            self.passed = False
            self.error_count += 1
        
        # Check zero flag
        if trans.actual_zero != trans.expected_zero:
            self.logger.error(f"Zero flag mismatch: Expected: {trans.expected_zero}, Got: {trans.actual_zero}")
            self.passed = False
            self.error_count += 1
        
        if self.test_count % 100 == 0:
            self.logger.info(f"Processed {self.test_count} transactions, {self.error_count} errors")

    def report_phase(self):
        if not self.passed:
            raise Exception(f"Test failed - {self.error_count} scoreboard errors out of {self.test_count} tests")
        else:
            self.logger.info(f"All {self.test_count} tests passed!")

@pyvsc.covergroup
class AluFunctionalCoverage:
    """Functional coverage for ALU operations"""
    def __init__(self):
        super().__init__()
        
        # Operation coverage
        self.cp_operation = pyvsc.coverpoint(
            lambda: self.alu_op,
            bins={
                "add": pyvsc.bin_array([], [OP_ADD]),
                "sub": pyvsc.bin_array([], [OP_SUB]),
                "and": pyvsc.bin_array([], [OP_AND]),
                "or":  pyvsc.bin_array([], [OP_OR]),
                "xor": pyvsc.bin_array([], [OP_XOR])
            }
        )
        
        # Operand value coverage
        self.cp_operand_a = pyvsc.coverpoint(
            lambda: self.operand_a,
            bins={
                "zero": pyvsc.bin_array([pyvsc.rng(0, 0)]),
                "small": pyvsc.bin_array([pyvsc.rng(1, 0xFF)]),
                "medium": pyvsc.bin_array([pyvsc.rng(0x100, 0xFFFF)]),
                "large": pyvsc.bin_array([pyvsc.rng(0x10000, 0x7FFFFFFF)]),
                "negative": pyvsc.bin_array([pyvsc.rng(0x80000000, 0xFFFFFFFF)])
            }
        )
        
        # Result coverage
        self.cp_result = pyvsc.coverpoint(
            lambda: self.result,
            bins={
                "zero": pyvsc.bin_array([pyvsc.rng(0, 0)]),
                "positive": pyvsc.bin_array([pyvsc.rng(1, 0x7FFFFFFF)]),
                "negative": pyvsc.bin_array([pyvsc.rng(0x80000000, 0xFFFFFFFF)])
            }
        )
        
        # Cross coverage
        self.cross_op_result = pyvsc.cross([self.cp_operation, self.cp_result])

    def sample(self, trans):
        self.alu_op = trans.alu_op
        self.operand_a = trans.operand_a
        self.result = trans.actual_result
        super().sample()

class AluCoverageCollector(uvm_subscriber):
    """Coverage collector"""
    def __init__(self, name, parent):
        super().__init__(name, parent)
        self.coverage = AluFunctionalCoverage()

    def write(self, trans):
        self.coverage.sample(trans)

    def report_phase(self):
        cov_percent = self.coverage.get_coverage_percentage()
        self.logger.info(f"Functional Coverage: {cov_percent:.2f}%")
        
        if cov_percent < 90:
            self.logger.warning("Coverage goal not met (90% required)")

class AluAgent(uvm_agent):
    """ALU Agent"""
    def __init__(self, name, parent):
        super().__init__(name, parent)

    def build_phase(self):
        self.monitor = AluMonitor("monitor", self)
        self.driver = AluDriver("driver", self)
        self.sequencer = uvm_sequencer("sequencer", self)

    def connect_phase(self):
        self.driver.seq_item_port.connect(self.sequencer.seq_item_export)

class AluEnvironment(uvm_env):
    """ALU Test Environment"""
    def __init__(self, name, parent):
        super().__init__(name, parent)

    def build_phase(self):
        self.agent = AluAgent("agent", self)
        self.scoreboard = AluScoreboard("scoreboard", self)
        self.coverage = AluCoverageCollector("coverage", self)

    def connect_phase(self):
        self.agent.monitor.analysis_port.connect(self.scoreboard.analysis_export)
        self.agent.monitor.analysis_port.connect(self.coverage.analysis_export)

class AluSequence(uvm_sequence):
    """ALU Test Sequence"""
    def __init__(self, name, num_trans=100):
        super().__init__(name)
        self.num_trans = num_trans

    async def body(self):
        for i in range(self.num_trans):
            trans = AluTransaction(f"trans_{i}")
            await self.start_item(trans)
            assert trans.randomize(), f"Randomization failed for transaction {i}"
            await self.finish_item(trans)

class DirectedSequence(uvm_sequence):
    """Directed test sequence for corner cases"""
    async def body(self):
        # Test all operations with specific values
        test_cases = [
            # ADD tests
            (0x00000000, 0x00000000, OP_ADD),
            (0xFFFFFFFF, 0x00000001, OP_ADD),
            (0x7FFFFFFF, 0x00000001, OP_ADD),
            # SUB tests
            (0x00000000, 0x00000001, OP_SUB),
            (0x80000000, 0x00000001, OP_SUB),
            # Logical tests
            (0xAAAAAAAA, 0x55555555, OP_AND),
            (0xAAAAAAAA, 0x55555555, OP_OR),
            (0xAAAAAAAA, 0x55555555, OP_XOR),
        ]
        
        for i, (a, b, op) in enumerate(test_cases):
            trans = AluTransaction(f"directed_{i}")
            await self.start_item(trans)
            trans.operand_a = a
            trans.operand_b = b
            trans.alu_op = op
            await self.finish_item(trans)

@pyuvm.test()
class AluRandomTest(uvm_test):
    """Random ALU test"""
    def build_phase(self):
        self.env = AluEnvironment("env", self)

    async def run_phase(self):
        self.raise_objection()
        
        seq = AluSequence("random_seq", 500)
        await seq.start(self.env.agent.sequencer)
        
        self.drop_objection()

@pyuvm.test()
class AluDirectedTest(uvm_test):
    """Directed ALU test"""
    def build_phase(self):
        self.env = AluEnvironment("env", self)

    async def run_phase(self):
        self.raise_objection()
        
        seq = DirectedSequence("directed_seq")
        await seq.start(self.env.agent.sequencer)
        
        self.drop_objection()

# Basic cocotb tests
@cocotb.test(timeout_time=10000, timeout_unit='us')
async def test_basic_operations(dut):
    """Basic smoke test for all operations"""
    
    # Configure UVM
    uvm_config_db.set(None, "*", "DUT", dut)
    
    # Test ADD
    dut.operand_a.value = 0x12345678
    dut.operand_b.value = 0x87654321
    dut.alu_op.value = OP_ADD
    await Timer(1, units='ns')
    
    expected = (0x12345678 + 0x87654321) & 0xFFFFFFFF
    assert dut.result.value == expected, f"ADD failed: expected {expected:08x}, got {dut.result.value:08x}"
    
    # Test SUB
    dut.alu_op.value = OP_SUB
    await Timer(1, units='ns')
    
    expected = (0x12345678 - 0x87654321) & 0xFFFFFFFF
    assert dut.result.value == expected, f"SUB failed: expected {expected:08x}, got {dut.result.value:08x}"
    
    # Test zero flag
    dut.operand_a.value = 0x12345678
    dut.operand_b.value = 0x12345678
    dut.alu_op.value = OP_SUB
    await Timer(1, units='ns')
    
    assert dut.result.value == 0, "Zero result expected"
    assert dut.zero_flag.value == 1, "Zero flag should be set"

@cocotb.test(timeout_time=10000, timeout_unit='us')
async def test_uvm_random(dut):
    """UVM random test"""
    uvm_config_db.set(None, "*", "DUT", dut)
    await uvm_root().run_test("AluRandomTest")

@cocotb.test(timeout_time=10000, timeout_unit='us')
async def test_uvm_directed(dut):
    """UVM directed test"""
    uvm_config_db.set(None, "*", "DUT", dut)
    await uvm_root().run_test("AluDirectedTest")