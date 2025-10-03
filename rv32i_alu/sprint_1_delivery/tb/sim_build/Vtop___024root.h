// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_threads.h"
#include "verilated_cov.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN(operand_b,31,0);
    IData/*31:0*/ rv32i_alu_sprint_1__DOT__result;
    VL_IN8(alu_op,3,0);
    VL_IN(operand_a,31,0);
    VL_OUT8(zero_flag,0,0);
    CData/*3:0*/ rv32i_alu_sprint_1__DOT__alu_op;
    CData/*0:0*/ rv32i_alu_sprint_1__DOT__zero_flag;
    CData/*0:0*/ rv32i_alu_sprint_1__DOT____Vtogcov__zero_flag;
    VL_OUT(result,31,0);
    IData/*31:0*/ rv32i_alu_sprint_1__DOT__operand_a;
    IData/*31:0*/ rv32i_alu_sprint_1__DOT__operand_b;
    IData/*31:0*/ rv32i_alu_sprint_1__DOT____Vtogcov__operand_b;
    IData/*31:0*/ rv32i_alu_sprint_1__DOT____Vtogcov__result;
    CData/*3:0*/ rv32i_alu_sprint_1__DOT____Vtogcov__alu_op;
    IData/*31:0*/ rv32i_alu_sprint_1__DOT____Vtogcov__operand_a;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ __VactIterCount;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<0> __VactTriggered;
    VlTriggerVec<0> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // PARAMETERS
    static constexpr CData/*3:0*/ rv32i_alu_sprint_1__DOT__OP_ADD = 0U;
    static constexpr CData/*3:0*/ rv32i_alu_sprint_1__DOT__OP_SUB = 1U;
    static constexpr CData/*3:0*/ rv32i_alu_sprint_1__DOT__OP_AND = 2U;
    static constexpr CData/*3:0*/ rv32i_alu_sprint_1__DOT__OP_OR = 3U;
    static constexpr CData/*3:0*/ rv32i_alu_sprint_1__DOT__OP_XOR = 4U;
    static constexpr IData/*31:0*/ rv32i_alu_sprint_1__DOT__DATA_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ rv32i_alu_sprint_1__DOT__OP_WIDTH = 4U;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* v__name);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(std::atomic<uint32_t>* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
};


#endif  // guard
