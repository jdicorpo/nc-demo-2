// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop__Syms.h"
#include "Vtop___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval_triggers__ico(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers__ico\n"); );
    // Body
    vlSelf->__VicoTriggered.set(0U, (IData)(vlSelf->__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_sequent__TOP__0\n"); );
    // Body
    if ((1U & (~ ((IData)(vlSelf->alu_op) >> 3U)))) {
        if ((4U & (IData)(vlSelf->alu_op))) {
            if ((1U & (~ ((IData)(vlSelf->alu_op) >> 1U)))) {
                if ((1U & (IData)(vlSelf->alu_op))) {
                    vlSymsp->__Vcoverage[106].fetch_add(1, std::memory_order_relaxed);
                }
                if ((1U & (~ (IData)(vlSelf->alu_op)))) {
                    vlSymsp->__Vcoverage[105].fetch_add(1, std::memory_order_relaxed);
                }
            }
            if ((2U & (IData)(vlSelf->alu_op))) {
                vlSymsp->__Vcoverage[106].fetch_add(1, std::memory_order_relaxed);
            }
        }
        if ((1U & (~ ((IData)(vlSelf->alu_op) >> 2U)))) {
            if ((2U & (IData)(vlSelf->alu_op))) {
                if ((1U & (~ (IData)(vlSelf->alu_op)))) {
                    vlSymsp->__Vcoverage[103].fetch_add(1, std::memory_order_relaxed);
                }
                if ((1U & (IData)(vlSelf->alu_op))) {
                    vlSymsp->__Vcoverage[104].fetch_add(1, std::memory_order_relaxed);
                }
            }
            if ((1U & (~ ((IData)(vlSelf->alu_op) >> 1U)))) {
                if ((1U & (IData)(vlSelf->alu_op))) {
                    vlSymsp->__Vcoverage[102].fetch_add(1, std::memory_order_relaxed);
                }
                if ((1U & (~ (IData)(vlSelf->alu_op)))) {
                    vlSymsp->__Vcoverage[101].fetch_add(1, std::memory_order_relaxed);
                }
            }
        }
    }
    if ((8U & (IData)(vlSelf->alu_op))) {
        vlSymsp->__Vcoverage[106].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT__result = 0U;
    } else {
        vlSelf->rv32i_alu_sprint_1__DOT__result = (
                                                   (4U 
                                                    & (IData)(vlSelf->alu_op))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSelf->alu_op))
                                                     ? 0U
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->alu_op))
                                                      ? 0U
                                                      : 
                                                     (vlSelf->operand_a 
                                                      ^ vlSelf->operand_b)))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSelf->alu_op))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelf->alu_op))
                                                      ? 
                                                     (vlSelf->operand_a 
                                                      | vlSelf->operand_b)
                                                      : 
                                                     (vlSelf->operand_a 
                                                      & vlSelf->operand_b))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->alu_op))
                                                      ? 
                                                     (vlSelf->operand_a 
                                                      - vlSelf->operand_b)
                                                      : 
                                                     (vlSelf->operand_a 
                                                      + vlSelf->operand_b))));
    }
    vlSelf->rv32i_alu_sprint_1__DOT__operand_a = vlSelf->operand_a;
    vlSelf->rv32i_alu_sprint_1__DOT__operand_b = vlSelf->operand_b;
    vlSelf->rv32i_alu_sprint_1__DOT__alu_op = vlSelf->alu_op;
    if ((1U & ((IData)(vlSelf->alu_op) ^ (IData)(vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__alu_op)))) {
        vlSymsp->__Vcoverage[64].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__alu_op 
            = ((0xeU & (IData)(vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__alu_op)) 
               | (1U & (IData)(vlSelf->alu_op)));
    }
    if ((2U & ((IData)(vlSelf->alu_op) ^ (IData)(vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__alu_op)))) {
        vlSymsp->__Vcoverage[65].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__alu_op 
            = ((0xdU & (IData)(vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__alu_op)) 
               | (2U & (IData)(vlSelf->alu_op)));
    }
    if ((4U & ((IData)(vlSelf->alu_op) ^ (IData)(vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__alu_op)))) {
        vlSymsp->__Vcoverage[66].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__alu_op 
            = ((0xbU & (IData)(vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__alu_op)) 
               | (4U & (IData)(vlSelf->alu_op)));
    }
    if ((8U & ((IData)(vlSelf->alu_op) ^ (IData)(vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__alu_op)))) {
        vlSymsp->__Vcoverage[67].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__alu_op 
            = ((7U & (IData)(vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__alu_op)) 
               | (8U & (IData)(vlSelf->alu_op)));
    }
    if ((1U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[0].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xfffffffeU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (1U & vlSelf->operand_a));
    }
    if ((2U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[1].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xfffffffdU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (2U & vlSelf->operand_a));
    }
    if ((4U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[2].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xfffffffbU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (4U & vlSelf->operand_a));
    }
    if ((8U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[3].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xfffffff7U & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (8U & vlSelf->operand_a));
    }
    if ((0x10U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[4].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xffffffefU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x10U & vlSelf->operand_a));
    }
    if ((0x20U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[5].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xffffffdfU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x20U & vlSelf->operand_a));
    }
    if ((0x40U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[6].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xffffffbfU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x40U & vlSelf->operand_a));
    }
    if ((0x80U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[7].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xffffff7fU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x80U & vlSelf->operand_a));
    }
    if ((0x100U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[8].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xfffffeffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x100U & vlSelf->operand_a));
    }
    if ((0x200U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[9].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xfffffdffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x200U & vlSelf->operand_a));
    }
    if ((0x400U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[10].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xfffffbffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x400U & vlSelf->operand_a));
    }
    if ((0x800U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[11].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xfffff7ffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x800U & vlSelf->operand_a));
    }
    if ((0x1000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[12].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xffffefffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x1000U & vlSelf->operand_a));
    }
    if ((0x2000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[13].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xffffdfffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x2000U & vlSelf->operand_a));
    }
    if ((0x4000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[14].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xffffbfffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x4000U & vlSelf->operand_a));
    }
    if ((0x8000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[15].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xffff7fffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x8000U & vlSelf->operand_a));
    }
    if ((0x10000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[16].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xfffeffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x10000U & vlSelf->operand_a));
    }
    if ((0x20000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[17].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xfffdffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x20000U & vlSelf->operand_a));
    }
    if ((0x40000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[18].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xfffbffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x40000U & vlSelf->operand_a));
    }
    if ((0x80000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[19].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xfff7ffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x80000U & vlSelf->operand_a));
    }
    if ((0x100000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[20].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xffefffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x100000U & vlSelf->operand_a));
    }
    if ((0x200000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[21].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xffdfffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x200000U & vlSelf->operand_a));
    }
    if ((0x400000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[22].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xffbfffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x400000U & vlSelf->operand_a));
    }
    if ((0x800000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[23].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xff7fffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x800000U & vlSelf->operand_a));
    }
    if ((0x1000000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[24].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xfeffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x1000000U & vlSelf->operand_a));
    }
    if ((0x2000000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[25].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xfdffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x2000000U & vlSelf->operand_a));
    }
    if ((0x4000000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[26].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xfbffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x4000000U & vlSelf->operand_a));
    }
    if ((0x8000000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[27].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xf7ffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x8000000U & vlSelf->operand_a));
    }
    if ((0x10000000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[28].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xefffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x10000000U & vlSelf->operand_a));
    }
    if ((0x20000000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[29].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xdfffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x20000000U & vlSelf->operand_a));
    }
    if ((0x40000000U & (vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a))) {
        vlSymsp->__Vcoverage[30].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0xbfffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x40000000U & vlSelf->operand_a));
    }
    if (((vlSelf->operand_a ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
         >> 0x1fU)) {
        vlSymsp->__Vcoverage[31].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a 
            = ((0x7fffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_a) 
               | (0x80000000U & vlSelf->operand_a));
    }
    if ((1U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[32].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xfffffffeU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (1U & vlSelf->operand_b));
    }
    if ((2U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[33].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xfffffffdU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (2U & vlSelf->operand_b));
    }
    if ((4U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[34].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xfffffffbU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (4U & vlSelf->operand_b));
    }
    if ((8U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[35].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xfffffff7U & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (8U & vlSelf->operand_b));
    }
    if ((0x10U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[36].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xffffffefU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x10U & vlSelf->operand_b));
    }
    if ((0x20U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[37].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xffffffdfU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x20U & vlSelf->operand_b));
    }
    if ((0x40U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[38].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xffffffbfU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x40U & vlSelf->operand_b));
    }
    if ((0x80U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[39].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xffffff7fU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x80U & vlSelf->operand_b));
    }
    if ((0x100U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[40].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xfffffeffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x100U & vlSelf->operand_b));
    }
    if ((0x200U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[41].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xfffffdffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x200U & vlSelf->operand_b));
    }
    if ((0x400U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[42].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xfffffbffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x400U & vlSelf->operand_b));
    }
    if ((0x800U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[43].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xfffff7ffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x800U & vlSelf->operand_b));
    }
    if ((0x1000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[44].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xffffefffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x1000U & vlSelf->operand_b));
    }
    if ((0x2000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[45].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xffffdfffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x2000U & vlSelf->operand_b));
    }
    if ((0x4000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[46].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xffffbfffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x4000U & vlSelf->operand_b));
    }
    if ((0x8000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[47].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xffff7fffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x8000U & vlSelf->operand_b));
    }
    if ((0x10000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[48].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xfffeffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x10000U & vlSelf->operand_b));
    }
    if ((0x20000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[49].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xfffdffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x20000U & vlSelf->operand_b));
    }
    if ((0x40000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[50].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xfffbffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x40000U & vlSelf->operand_b));
    }
    if ((0x80000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[51].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xfff7ffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x80000U & vlSelf->operand_b));
    }
    if ((0x100000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[52].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xffefffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x100000U & vlSelf->operand_b));
    }
    if ((0x200000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[53].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xffdfffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x200000U & vlSelf->operand_b));
    }
    if ((0x400000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[54].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xffbfffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x400000U & vlSelf->operand_b));
    }
    if ((0x800000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[55].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xff7fffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x800000U & vlSelf->operand_b));
    }
    if ((0x1000000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[56].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xfeffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x1000000U & vlSelf->operand_b));
    }
    if ((0x2000000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[57].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xfdffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x2000000U & vlSelf->operand_b));
    }
    if ((0x4000000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[58].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xfbffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x4000000U & vlSelf->operand_b));
    }
    if ((0x8000000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[59].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xf7ffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x8000000U & vlSelf->operand_b));
    }
    if ((0x10000000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[60].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xefffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x10000000U & vlSelf->operand_b));
    }
    if ((0x20000000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[61].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xdfffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x20000000U & vlSelf->operand_b));
    }
    if ((0x40000000U & (vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b))) {
        vlSymsp->__Vcoverage[62].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0xbfffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x40000000U & vlSelf->operand_b));
    }
    if (((vlSelf->operand_b ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
         >> 0x1fU)) {
        vlSymsp->__Vcoverage[63].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b 
            = ((0x7fffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__operand_b) 
               | (0x80000000U & vlSelf->operand_b));
    }
    vlSelf->result = vlSelf->rv32i_alu_sprint_1__DOT__result;
    vlSelf->zero_flag = (0U == vlSelf->rv32i_alu_sprint_1__DOT__result);
    if ((1U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
               ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[68].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xfffffffeU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (1U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((2U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
               ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[69].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xfffffffdU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (2U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((4U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
               ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[70].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xfffffffbU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (4U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((8U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
               ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[71].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xfffffff7U & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (8U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x10U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                  ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[72].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xffffffefU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x10U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x20U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                  ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[73].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xffffffdfU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x20U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x40U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                  ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[74].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xffffffbfU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x40U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x80U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                  ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[75].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xffffff7fU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x80U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x100U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                   ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[76].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xfffffeffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x100U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x200U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                   ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[77].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xfffffdffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x200U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x400U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                   ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[78].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xfffffbffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x400U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x800U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                   ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[79].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xfffff7ffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x800U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x1000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                    ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[80].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xffffefffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x1000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x2000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                    ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[81].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xffffdfffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x2000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x4000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                    ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[82].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xffffbfffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x4000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x8000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                    ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[83].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xffff7fffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x8000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x10000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                     ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[84].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xfffeffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x10000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x20000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                     ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[85].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xfffdffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x20000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x40000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                     ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[86].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xfffbffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x40000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x80000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                     ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[87].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xfff7ffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x80000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x100000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                      ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[88].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xffefffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x100000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x200000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                      ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[89].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xffdfffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x200000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x400000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                      ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[90].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xffbfffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x400000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x800000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                      ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[91].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xff7fffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x800000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x1000000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                       ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[92].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xfeffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x1000000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x2000000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                       ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[93].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xfdffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x2000000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x4000000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                       ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[94].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xfbffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x4000000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x8000000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                       ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[95].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xf7ffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x8000000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x10000000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                        ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[96].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xefffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x10000000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x20000000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                        ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[97].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xdfffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x20000000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if ((0x40000000U & (vlSelf->rv32i_alu_sprint_1__DOT__result 
                        ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result))) {
        vlSymsp->__Vcoverage[98].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0xbfffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x40000000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if (((vlSelf->rv32i_alu_sprint_1__DOT__result ^ vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
         >> 0x1fU)) {
        vlSymsp->__Vcoverage[99].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result 
            = ((0x7fffffffU & vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__result) 
               | (0x80000000U & vlSelf->rv32i_alu_sprint_1__DOT__result));
    }
    if (((IData)(vlSelf->zero_flag) ^ (IData)(vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__zero_flag))) {
        vlSymsp->__Vcoverage[100].fetch_add(1, std::memory_order_relaxed);
        vlSelf->rv32i_alu_sprint_1__DOT____Vtogcov__zero_flag 
            = vlSelf->zero_flag;
    }
    vlSelf->rv32i_alu_sprint_1__DOT__zero_flag = vlSelf->zero_flag;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers__act\n"); );
    // Body
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelf);
    }
#endif
}
