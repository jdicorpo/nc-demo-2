// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop__Syms.h"
#include "Vtop___024root.h"

VL_ATTR_COLD void Vtop___024root___eval_initial__TOP(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial__TOP\n"); );
    // Body
    vlSymsp->__Vcoverage[107].fetch_add(1, std::memory_order_relaxed);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___eval_triggers__stl(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

VL_ATTR_COLD void Vtop___024root___configure_coverage(Vtop___024root* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[7]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[8]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[9]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[10]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[11]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[12]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[13]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[14]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[15]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[16]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[17]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[18]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[19]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[20]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[21]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[22]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[23]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[24]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[25]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[26]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[27]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[28]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[29]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[30]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[31]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 15, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_a[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[32]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[33]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[34]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[35]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[36]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[37]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[38]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[39]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[40]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[41]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[42]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[43]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[44]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[45]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[46]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[47]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[48]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[49]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[50]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[51]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[52]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[53]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[54]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[55]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[56]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[57]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[58]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[59]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[60]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[61]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[62]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[63]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 16, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "operand_b[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[64]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 17, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "alu_op[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[65]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 17, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "alu_op[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[66]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 17, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "alu_op[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[67]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 17, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "alu_op[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[68]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[69]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[70]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[71]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[72]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[73]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[74]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[75]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[76]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[8]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[77]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[9]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[78]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[10]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[79]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[11]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[80]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[12]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[81]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[13]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[82]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[14]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[83]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[15]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[84]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[16]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[85]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[17]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[86]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[18]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[87]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[19]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[88]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[20]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[89]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[21]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[90]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[22]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[91]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[23]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[92]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[24]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[93]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[25]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[94]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[26]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[95]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[27]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[96]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[28]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[97]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[29]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[98]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[30]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[99]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 18, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "result[31]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 19, 34, ".rv32i_alu_sprint_1", "v_toggle/rv32i_alu_sprint_1", "zero_flag", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[101]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 32, 19, ".rv32i_alu_sprint_1", "v_line/rv32i_alu_sprint_1", "case", "32");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[102]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 33, 19, ".rv32i_alu_sprint_1", "v_line/rv32i_alu_sprint_1", "case", "33");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[103]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 34, 19, ".rv32i_alu_sprint_1", "v_line/rv32i_alu_sprint_1", "case", "34");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[104]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 35, 18, ".rv32i_alu_sprint_1", "v_line/rv32i_alu_sprint_1", "case", "35");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[105]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 36, 19, ".rv32i_alu_sprint_1", "v_line/rv32i_alu_sprint_1", "case", "36");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[106]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 37, 13, ".rv32i_alu_sprint_1", "v_line/rv32i_alu_sprint_1", "case", "37");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[107]), first, "/workspace/nc-demo-2/rv32i_alu/sprint_1_delivery/tb/../rtl/rv32i_alu_sprint_1.v", 30, 5, ".rv32i_alu_sprint_1", "v_line/rv32i_alu_sprint_1", "block", "30-31");
}
