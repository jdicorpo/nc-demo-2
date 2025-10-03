module cocotb_iverilog_dump();
initial begin
    $dumpfile("sim_build/rv32i_alu_sprint_1.fst");
    $dumpvars(0, rv32i_alu_sprint_1);
end
endmodule
