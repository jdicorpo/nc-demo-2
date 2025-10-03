# RV32I_ALU DATASHEET v.1
## Overview
- **IP Name:** RV32I ALU Sprint 1
- **Version:** Sprint 1
- **Function:** Basic Arithmetic Logic Unit for RV32I CPU
- **Technology:** Generic (ASIC/FPGA compatible)

## Features
- 32-bit arithmetic operations (ADD, SUB)
- 32-bit logical operations (AND, OR, XOR)
- Zero flag generation
- Single-cycle combinational operation
- Parameterized data width

## Interface Specification
| Port | Direction | Width | Description |
|------|-----------|-------|-------------|
| operand_a | Input | 32 | First operand |
| operand_b | Input | 32 | Second operand |
| alu_op | Input | 4 | ALU operation select |
| result | Output | 32 | ALU computation result |
| zero_flag | Output | 1 | High when result is zero |

## Parameters
| Parameter | Default | Range | Description |
|-----------|---------|-------|-------------|
| DATA_WIDTH | 32 | 8-64 | Operand and result width |
| OP_WIDTH | 4 | 3-8 | Operation select width |

## Operation Encoding
| alu_op | Operation | Description |
|--------|-----------|-------------|
| 4'b0000 | ADD | operand_a + operand_b |
| 4'b0001 | SUB | operand_a - operand_b |
| 4'b0010 | AND | operand_a & operand_b |
| 4'b0011 | OR | operand_a \| operand_b |
| 4'b0100 | XOR | operand_a ^ operand_b |
| Others | NOP | Output zero |

## Timing Specifications
- **Max Frequency:** 100+ MHz (target)
- **Combinational Delay:** < 10 ns
- **Setup Time:** N/A (combinational)
- **Hold Time:** N/A (combinational)
- **Propagation Delay:** 2-8 ns (technology dependent)

## Resource Utilization (Estimated)
- **Logic Gates:** ~200-300 gates
- **Adders:** 1x 32-bit adder/subtractor
- **Multiplexers:** 1x 5:1 32-bit mux
- **Memory:** 0 bits

## Power Consumption (Estimated)
- **Dynamic:** 5-10 mW @ 100 MHz, 1.8V
- **Static:** < 1 µW

## Functional Description
The RV32I ALU Sprint 1 implements basic arithmetic and logical operations required for RISC-V integer instructions. The ALU operates combinationally with results available within one clock cycle.

### Arithmetic Operations
- **ADD**: Performs 32-bit unsigned/signed addition with wrap-around on overflow
- **SUB**: Performs 32-bit unsigned/signed subtraction with wrap-around on underflow

### Logical Operations  
- **AND**: Bitwise AND operation
- **OR**: Bitwise OR operation
- **XOR**: Bitwise XOR operation

### Flag Generation
- **Zero Flag**: Asserted when the result equals zero

## Timing Diagrams
```
    ___     ___     ___     ___
clk    |___|   |___|   |___|   |___

operand_a  ----< A1 >----< A2 >----
operand_b  ----< B1 >----< B2 >----
alu_op     ----< OP1>----< OP2>----
           
result     ----< R1 >----< R2 >----
zero_flag  ----< Z1 >----< Z2 >----
           |<-Tpd->|
```

## Integration Guidelines
- Connect operands directly from register file or immediate generation
- alu_op should be driven by instruction decoder
- result connects to register file write data or memory address
- zero_flag can be used for branch condition evaluation
- No clock or reset required (combinational design)

## Verification Summary
- Test Coverage: 95%+ (target)
- Tests Passed: All basic operation tests
- Lint Status: Clean (Verilator)
- Synthesis Status: Clean (Yosys)

## Known Limitations
- No overflow/underflow detection in Sprint 1
- Limited to 5 basic operations
- No shift or comparison operations (planned for Sprint 2)

## Revision History
| Version | Date | Changes |
|---------|------|---------|
| Sprint 1 | 2025-10-02 | Initial version with ADD, SUB, AND, OR, XOR |

## Usage Example
```verilog
rv32i_alu_sprint_1 alu_inst (
    .operand_a(rs1_data),
    .operand_b(rs2_data),
    .alu_op(alu_function),
    .result(alu_result),
    .zero_flag(zero)
);
```