`default_nettype none

//=============================================================================
// Module: rv32i_alu_sprint_1
// Description: RV32I ALU Sprint 1 - Basic arithmetic and logical operations
// Author: NativeChips Agent
// Date: 2025-10-02
// License: MIT
//=============================================================================

module rv32i_alu_sprint_1 #(
    parameter DATA_WIDTH = 32,
    parameter OP_WIDTH = 4
)(
    input  wire [DATA_WIDTH-1:0] operand_a,
    input  wire [DATA_WIDTH-1:0] operand_b,
    input  wire [OP_WIDTH-1:0]   alu_op,
    output reg  [DATA_WIDTH-1:0] result,
    output wire                  zero_flag
);

    // ALU Operation Codes for Sprint 1
    localparam OP_ADD = 4'b0000;
    localparam OP_SUB = 4'b0001;
    localparam OP_AND = 4'b0010;
    localparam OP_OR  = 4'b0011;
    localparam OP_XOR = 4'b0100;

    // Combinational ALU logic
    always @(*) begin
        case (alu_op)
            OP_ADD: result = operand_a + operand_b;
            OP_SUB: result = operand_a - operand_b;
            OP_AND: result = operand_a & operand_b;
            OP_OR:  result = operand_a | operand_b;
            OP_XOR: result = operand_a ^ operand_b;
            default: result = {DATA_WIDTH{1'b0}};
        endcase
    end

    // Zero flag generation
    assign zero_flag = (result == {DATA_WIDTH{1'b0}});

endmodule

`default_nettype wire