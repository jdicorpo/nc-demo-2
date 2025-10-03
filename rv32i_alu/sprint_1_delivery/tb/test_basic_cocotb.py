#!/usr/bin/env python3

import cocotb
from cocotb.triggers import Timer
import random

# ALU Operation Constants
OP_ADD = 0b0000
OP_SUB = 0b0001
OP_AND = 0b0010
OP_OR  = 0b0011
OP_XOR = 0b0100

def reference_model(operand_a, operand_b, alu_op):
    """Reference model for expected results"""
    if alu_op == OP_ADD:
        result = (operand_a + operand_b) & 0xFFFFFFFF
    elif alu_op == OP_SUB:
        result = (operand_a - operand_b) & 0xFFFFFFFF
    elif alu_op == OP_AND:
        result = operand_a & operand_b
    elif alu_op == OP_OR:
        result = operand_a | operand_b
    elif alu_op == OP_XOR:
        result = operand_a ^ operand_b
    else:
        result = 0
    
    zero_flag = (result == 0)
    return result, zero_flag

@cocotb.test(timeout_time=10000, timeout_unit='us')
async def test_basic_operations(dut):
    """Basic smoke test for all operations"""
    
    # Test ADD
    dut.operand_a.value = 0x12345678
    dut.operand_b.value = 0x87654321
    dut.alu_op.value = OP_ADD
    await Timer(1, units='ns')
    
    expected_result, expected_zero = reference_model(0x12345678, 0x87654321, OP_ADD)
    assert dut.result.value == expected_result, f"ADD failed: expected {expected_result:08x}, got {dut.result.value:08x}"
    assert dut.zero_flag.value == expected_zero, f"ADD zero flag failed: expected {expected_zero}, got {dut.zero_flag.value}"
    
    # Test SUB
    dut.alu_op.value = OP_SUB
    await Timer(1, units='ns')
    
    expected_result, expected_zero = reference_model(0x12345678, 0x87654321, OP_SUB)
    assert dut.result.value == expected_result, f"SUB failed: expected {expected_result:08x}, got {dut.result.value:08x}"
    assert dut.zero_flag.value == expected_zero, f"SUB zero flag failed: expected {expected_zero}, got {dut.zero_flag.value}"
    
    # Test zero flag with equal operands
    dut.operand_a.value = 0x12345678
    dut.operand_b.value = 0x12345678
    dut.alu_op.value = OP_SUB
    await Timer(1, units='ns')
    
    assert dut.result.value == 0, "Zero result expected"
    assert dut.zero_flag.value == 1, "Zero flag should be set"
    
    # Test AND
    dut.operand_a.value = 0xAAAAAAAA
    dut.operand_b.value = 0x55555555
    dut.alu_op.value = OP_AND
    await Timer(1, units='ns')
    
    expected_result, expected_zero = reference_model(0xAAAAAAAA, 0x55555555, OP_AND)
    assert dut.result.value == expected_result, f"AND failed: expected {expected_result:08x}, got {dut.result.value:08x}"
    assert dut.zero_flag.value == expected_zero, f"AND zero flag failed: expected {expected_zero}, got {dut.zero_flag.value}"
    
    # Test OR
    dut.alu_op.value = OP_OR
    await Timer(1, units='ns')
    
    expected_result, expected_zero = reference_model(0xAAAAAAAA, 0x55555555, OP_OR)
    assert dut.result.value == expected_result, f"OR failed: expected {expected_result:08x}, got {dut.result.value:08x}"
    assert dut.zero_flag.value == expected_zero, f"OR zero flag failed: expected {expected_zero}, got {dut.zero_flag.value}"
    
    # Test XOR
    dut.alu_op.value = OP_XOR
    await Timer(1, units='ns')
    
    expected_result, expected_zero = reference_model(0xAAAAAAAA, 0x55555555, OP_XOR)
    assert dut.result.value == expected_result, f"XOR failed: expected {expected_result:08x}, got {dut.result.value:08x}"
    assert dut.zero_flag.value == expected_zero, f"XOR zero flag failed: expected {expected_zero}, got {dut.zero_flag.value}"

@cocotb.test(timeout_time=10000, timeout_unit='us')
async def test_directed_cases(dut):
    """Directed test cases for corner cases"""
    
    test_cases = [
        # (operand_a, operand_b, alu_op, description)
        (0x00000000, 0x00000000, OP_ADD, "ADD zeros"),
        (0xFFFFFFFF, 0x00000001, OP_ADD, "ADD overflow"),
        (0x7FFFFFFF, 0x00000001, OP_ADD, "ADD sign change"),
        (0x00000000, 0x00000001, OP_SUB, "SUB underflow"),
        (0x80000000, 0x00000001, OP_SUB, "SUB sign change"),
        (0xAAAAAAAA, 0x55555555, OP_AND, "AND alternating"),
        (0x00000000, 0xFFFFFFFF, OP_OR, "OR with zero"),
        (0xFFFFFFFF, 0xFFFFFFFF, OP_XOR, "XOR same values"),
    ]
    
    for operand_a, operand_b, alu_op, description in test_cases:
        dut.operand_a.value = operand_a
        dut.operand_b.value = operand_b
        dut.alu_op.value = alu_op
        await Timer(1, units='ns')
        
        expected_result, expected_zero = reference_model(operand_a, operand_b, alu_op)
        
        assert dut.result.value == expected_result, \
            f"{description} result failed: expected {expected_result:08x}, got {dut.result.value:08x}"
        assert dut.zero_flag.value == expected_zero, \
            f"{description} zero flag failed: expected {expected_zero}, got {dut.zero_flag.value}"

@cocotb.test(timeout_time=10000, timeout_unit='us')
async def test_random_operations(dut):
    """Random test for comprehensive coverage"""
    
    operations = [OP_ADD, OP_SUB, OP_AND, OP_OR, OP_XOR]
    
    for i in range(100):
        operand_a = random.randint(0, 0xFFFFFFFF)
        operand_b = random.randint(0, 0xFFFFFFFF)
        alu_op = random.choice(operations)
        
        dut.operand_a.value = operand_a
        dut.operand_b.value = operand_b
        dut.alu_op.value = alu_op
        await Timer(1, units='ns')
        
        expected_result, expected_zero = reference_model(operand_a, operand_b, alu_op)
        
        assert dut.result.value == expected_result, \
            f"Random test {i} failed: op={alu_op}, a={operand_a:08x}, b={operand_b:08x}, expected={expected_result:08x}, got={dut.result.value:08x}"
        assert dut.zero_flag.value == expected_zero, \
            f"Random test {i} zero flag failed: expected {expected_zero}, got {dut.zero_flag.value}"