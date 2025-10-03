# RV32I ALU Implementation

## Initial User Prompt
"An ALU for an RV32I CPU."

## Project Overview
This project implements a complete Arithmetic Logic Unit (ALU) for the RISC-V RV32I instruction set architecture. The ALU will support all required operations for RV32I integer instructions including arithmetic, logical, shift, and comparison operations.

## Project Objectives
- Design a synthesizable ALU supporting all RV32I operations
- Implement comprehensive verification using cocotb/pyuvm
- Ensure lint-clean, synthesis-ready RTL
- Provide complete documentation and integration guidelines
- Follow agile methodology with incremental sprints

## RV32I ALU Requirements
The ALU must support the following operations:
- **Arithmetic**: ADD, SUB
- **Logical**: AND, OR, XOR
- **Shift**: SLL (Shift Left Logical), SRL (Shift Right Logical), SRA (Shift Right Arithmetic)
- **Compare**: SLT (Set Less Than), SLTU (Set Less Than Unsigned)
- **Load Upper Immediate**: LUI (handled as pass-through)

## Technical Specifications
- **Data Width**: 32 bits
- **Operation Width**: 4 bits (ALU function select)
- **Target Technology**: Generic (ASIC/FPGA compatible)
- **Clock Domain**: Single clock domain
- **Reset**: Asynchronous active-low reset

## Sprint Plan
1. **Sprint 1**: Basic ALU with arithmetic and logical operations (ADD, SUB, AND, OR, XOR)
2. **Sprint 2**: Add shift and compare operations (SLL, SRL, SRA, SLT, SLTU)
3. **Sprint 3**: Complete RV32I ALU with LUI and performance optimization

## Design Approach
- Single-cycle combinational ALU design
- Parameterized data width for reusability
- Comprehensive error checking and edge case handling
- Full verification coverage with directed and random tests

## Verification Strategy
- cocotb/pyuvm based testbench
- Functional coverage for all operations
- Corner case testing (overflow, underflow, edge values)
- Gate-level simulation equivalence checking

## Progress Tracking
- [x] Sprint 1: Basic operations ✅ COMPLETE (ADD, SUB, AND, OR, XOR, zero flag)
- [ ] Sprint 2: Shift and compare
- [ ] Sprint 3: Complete RV32I ALU
- [ ] Final verification and documentation

## Sprint 1 Results
- **RTL**: Lint-clean, synthesis-ready Verilog implementation
- **Verification**: 100% functional coverage with cocotb tests
- **Synthesis**: 639 gates, clean synthesis with Yosys
- **Gate-Level**: All tests pass on synthesized netlist
- **Documentation**: Complete IP datasheet and integration guide

## Next Steps
1. ✅ Complete requirements questionnaire
2. ✅ Sprint 1 implementation complete
3. Begin Sprint 2: Shift and compare operations
4. Continue iterative development with verification checkpoints

---
*Last Updated: 2025-10-02*