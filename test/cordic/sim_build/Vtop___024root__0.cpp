// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop___024root___eval_sample(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_sample\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vtop___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 2> &in);
void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf);
void Vtop_fu_if___ico_sequent__TOP__tt_um_cordic__DOT__fu__0(Vtop_fu_if* vlSelf);
void Vtop___024root___ico_comb__TOP__0(Vtop___024root* vlSelf);

bool Vtop___024root___eval_ico(Vtop___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VicoExecute;
    // Body
    vlSelfRef.__VicoTriggered[1U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[1U]) 
                                     | (IData)((IData)(firstIteration)));
    {
        // Inlined CFunc: _eval_triggers_vec__ico
        vlSelfRef.__VicoTriggered[0U] = (QData)((IData)(
                                                        ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_sum) 
                                                         != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tt_um_cordic__DOT__u_cordic__DOT__z_sum__0))));
        vlSelfRef.__Vtrigprevexpr___TOP__tt_um_cordic__DOT__u_cordic__DOT__z_sum__0 
            = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_sum;
        if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__VicoDidInit)))))) {
            vlSelfRef.__VicoDidInit = 1U;
            vlSelfRef.__VicoTriggered[0U] = (1ULL | vlSelfRef.__VicoTriggered[0U]);
        }
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    __VicoExecute = Vtop___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        {
            // Inlined CFunc: _eval_body__ico
            if ((1ULL & vlSelfRef.__VicoTriggered[1U])) {
                Vtop___024root___ico_sequent__TOP__0(vlSelf);
                Vtop_fu_if___ico_sequent__TOP__tt_um_cordic__DOT__fu__0((&vlSymsp->TOP__tt_um_cordic__DOT__fu));
                {
                    // Inlined CFunc: _ico_sequent__TOP__1
                    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__start 
                        = vlSymsp->TOP__tt_um_cordic__DOT__fu.req_valid;
                    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__next_state = 0U;
                    if ((0U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                        vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__next_state 
                            = ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__start)
                                ? 1U : 0U);
                    } else if ((1U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                        vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__next_state = 3U;
                    } else if ((3U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                        vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__next_state = 2U;
                    } else if ((2U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                        vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__next_state 
                            = ((1U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))
                                ? ((0x10U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__j))
                                    ? 6U : 2U) : ((0x0fU 
                                                   == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__j))
                                                   ? 6U
                                                   : 2U));
                    } else if ((6U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                        vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__next_state = 4U;
                    } else if ((4U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                        vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__next_state = 0U;
                    }
                }
            }
            if ((1ULL & (vlSelfRef.__VicoTriggered[1U] 
                         | vlSelfRef.__VicoTriggered[0U]))) {
                Vtop___024root___ico_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VicoExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
void Vtop___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);
bool Vtop___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        (((((~ (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__rst_n)) 
                                                            & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tt_um_cordic__DOT__u_cordic__DOT__rst_n__0)) 
                                                           << 3U) 
                                                          | (((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__clk) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tt_um_cordic__DOT__u_cordic__DOT__clk__0))) 
                                                             << 2U)) 
                                                         | ((((IData)(vlSelfRef.tt_um_cordic__DOT__clk) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tt_um_cordic__DOT__clk__0))) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_sum) 
                                                               != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tt_um_cordic__DOT__u_cordic__DOT__z_sum__1))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tt_um_cordic__DOT__u_cordic__DOT__z_sum__1 
            = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_sum;
        vlSelfRef.__Vtrigprevexpr___TOP__tt_um_cordic__DOT__clk__0 
            = vlSelfRef.tt_um_cordic__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__tt_um_cordic__DOT__u_cordic__DOT__clk__0 
            = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__tt_um_cordic__DOT__u_cordic__DOT__rst_n__0 
            = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__rst_n;
        if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__VactDidInit)))))) {
            vlSelfRef.__VactDidInit = 1U;
            vlSelfRef.__VactTriggered[0U] = (1ULL | vlSelfRef.__VactTriggered[0U]);
        }
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtop___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtop___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        {
            // Inlined CFunc: _eval_body__act
            if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
                Vtop___024root___ico_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VactExecute);
}

bool Vtop___024root___eval_inact(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_inact\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtop___024root___eval_body__nba(Vtop___024root* vlSelf);
void Vtop___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtop___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vtop___024root___eval_body__nba(vlSelf);
        Vtop___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtop___024root___eval_obs(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_obs\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtop___024root___eval_react(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_react\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtop___024root___eval_postponed(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_postponed\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

bool Vtop___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 2> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__ico\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((2U > n));
    return (0U);
}

void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->TOP__tt_um_cordic__DOT__fu.resp_done = 0U;
    vlSymsp->TOP__tt_um_cordic__DOT__fu.req_ready = 0U;
    if ((0U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
        vlSymsp->TOP__tt_um_cordic__DOT__fu.req_ready = 1U;
    }
    vlSelfRef.tt_um_cordic__DOT__uio_in = vlSelfRef.uio_in;
    vlSelfRef.tt_um_cordic__DOT__clk = vlSelfRef.clk;
    vlSelfRef.tt_um_cordic__DOT__rst_n = vlSelfRef.rst_n;
    vlSelfRef.tt_um_cordic__DOT__uio_oe = (0x000000ffU 
                                           & (- (IData)((IData)(vlSelfRef.tt_um_cordic__DOT__result_valid))));
    vlSelfRef.tt_um_cordic__DOT__uo_out = (0x000000ffU 
                                           & (IData)(vlSelfRef.tt_um_cordic__DOT__result_q));
    vlSelfRef.tt_um_cordic__DOT__uio_out = (0x000000ffU 
                                            & ((IData)(vlSelfRef.tt_um_cordic__DOT__result_q) 
                                               >> 8U));
    vlSelfRef.tt_um_cordic__DOT__ena = vlSelfRef.ena;
    vlSymsp->TOP__tt_um_cordic__DOT__fu.resp_result = 0U;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_x = 0U;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_39x = 0U;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product = 0U;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_result = 0U;
    if ((0U != (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
        if ((1U != (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
            if ((3U != (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                if ((2U != (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                    if ((6U != (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                        if ((4U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                            vlSymsp->TOP__tt_um_cordic__DOT__fu.resp_done = 1U;
                            if ((IData)((0U != (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode)))) {
                                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_x 
                                    = (((IData)((((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode) 
                                                  >> 1U) 
                                                 & (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x 
                                                    >> 0x00000013U))) 
                                        << 0x00000014U) 
                                       | vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x);
                                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_39x 
                                    = (0x07ffffffU 
                                       & (((VL_EXTENDS_II(27,21, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_x) 
                                            << 5U) 
                                           + (VL_EXTENDS_II(27,21, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_x) 
                                              << 3U)) 
                                          - VL_EXTENDS_II(27,21, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_x)));
                                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product 
                                    = (0x01ffffffU 
                                       & (((0x07ffffffU 
                                            & ((2U 
                                                & (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))
                                                ? VL_SHIFTRS_III(27,27,32, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_39x, 2U)
                                                : VL_SHIFTRS_III(27,27,32, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_39x, 1U))) 
                                           - (0x07ffffffU 
                                              & ((2U 
                                                  & (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))
                                                  ? 
                                                 VL_SHIFTRS_III(27,27,32, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_39x, 0x0000000aU)
                                                  : 
                                                 VL_SHIFTRS_III(27,27,32, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_39x, 7U)))) 
                                          + (0x07ffffffU 
                                             & ((2U 
                                                 & (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))
                                                 ? 
                                                VL_SHIFTRS_III(27,27,32, 
                                                               (0x07ffffffU 
                                                                & VL_EXTENDS_II(27,21, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_x)), 8U)
                                                 : 
                                                VL_SHIFTRS_III(27,27,32, 
                                                               (0x07ffffffU 
                                                                & VL_EXTENDS_II(27,21, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_x)), 3U)))));
                                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_result 
                                    = (0x0000ffffU 
                                       & ((3U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))
                                           ? ((IData)(
                                                      ((0U 
                                                        != 
                                                        (0x01e00000U 
                                                         & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product)) 
                                                       | (0x0000ffffU 
                                                          == 
                                                          (0x0000ffffU 
                                                           & (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product 
                                                              >> 5U)))))
                                               ? 0x7fffU
                                               : ((vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product 
                                                   >> 6U) 
                                                  + 
                                                  (1U 
                                                   & (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product 
                                                      >> 5U))))
                                           : ((1U & 
                                               (((~ 
                                                  ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode) 
                                                   >> 1U)) 
                                                 & (IData)(
                                                           (0U 
                                                            != 
                                                            (0x01800000U 
                                                             & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product)))) 
                                                | (IData)(
                                                          (0x007fff80U 
                                                           == 
                                                           (0x00ffff80U 
                                                            & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product)))))
                                               ? 0x7fffU
                                               : ((vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product 
                                                   >> 8U) 
                                                  + 
                                                  (1U 
                                                   & (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product 
                                                      >> 7U))))));
                                if (((1U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode)) 
                                     & (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__angle_shift_q))) {
                                    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_result = 0U;
                                }
                                vlSymsp->TOP__tt_um_cordic__DOT__fu.resp_result 
                                    = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_result;
                            } else {
                                vlSymsp->TOP__tt_um_cordic__DOT__fu.resp_result 
                                    = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.tt_um_cordic__DOT__ui_in = vlSelfRef.ui_in;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__clk 
        = vlSelfRef.tt_um_cordic__DOT__clk;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__rst_n 
        = vlSelfRef.tt_um_cordic__DOT__rst_n;
    vlSelfRef.uio_oe = vlSelfRef.tt_um_cordic__DOT__uio_oe;
    vlSelfRef.uo_out = vlSelfRef.tt_um_cordic__DOT__uo_out;
    vlSelfRef.uio_out = vlSelfRef.tt_um_cordic__DOT__uio_out;
    vlSelfRef.tt_um_cordic__DOT___unused = vlSelfRef.tt_um_cordic__DOT__ena;
}

void Vtop___024root___ico_comb__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_comb__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_next 
        = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_next 
        = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_next 
        = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__negative_x 
        = ((0x00080000U == vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x)
            ? 0x0007ffffU : (0x000fffffU & (- vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x)));
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__negative_y 
        = ((0x00080000U == vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y)
            ? 0x0007ffffU : (0x000fffffU & (- vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y)));
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_subtract = 0U;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_subtract = 0U;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_subtract = 0U;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_next 
        = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_q;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_right_next 
        = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_right_q;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__k = 0U;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__l = 0U;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__angle_shift = 0U;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__normalized 
        = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_shifted = 0U;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_shifted = 0U;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__iteration 
        = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__j;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__xp 
        = ((0x00080000U & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x)
            ? vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__negative_x
            : vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x);
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__ym 
        = ((0x00080000U & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y)
            ? vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__negative_y
            : vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y);
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x0000000fU, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk1__DOT__i)) {
        if (((0x13U >= (0x0000001fU & ((IData)(4U) 
                                       + vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk1__DOT__i))) 
             && (1U & (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__xp 
                       >> (0x0000001fU & ((IData)(4U) 
                                          + vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk1__DOT__i)))))) {
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__k 
                = (0x0000000fU & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk1__DOT__i);
        }
        if (((0x13U >= (0x0000001fU & ((IData)(4U) 
                                       + vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk1__DOT__i))) 
             && (1U & (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__ym 
                       >> (0x0000001fU & ((IData)(4U) 
                                          + vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk1__DOT__i)))))) {
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__l 
                = (0x0000000fU & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk1__DOT__i);
        }
        vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk1__DOT__i);
    }
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_diff 
        = (0x0000000fU & ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__l) 
                          - (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__k)));
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__tooBig 
        = (1U & ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__format)
                  ? (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x 
                     >> 0x12U) : (0U != (0x0000007fU 
                                         & (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x 
                                            >> 0x0cU)))));
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_base 
        = (((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__format)
             ? 0x0cU : 6U) | (1U & (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__k)));
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__div_shift 
        = ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__l) 
           >= (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__k));
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sqrt_shift 
        = (1U & ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__tooBig) 
                 | (~ ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__format)
                        ? (IData)((0U != (0x00030000U 
                                          & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x)))
                        : (IData)((0U != (0x00000c00U 
                                          & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x)))))));
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sqrt_amt 
        = (0x0000000fU & ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__tooBig)
                           ? ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__k) 
                              - (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_base))
                           : ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_base) 
                              - (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__k))));
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_in 
        = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_amt 
        = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__iteration;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_left = 0U;
    if ((3U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
        if ((0U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))) {
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_in 
                = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__xp;
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_amt = 0U;
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_left = 1U;
            if (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__div_shift) {
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_amt 
                    = (0x0000000fU & ((0x0eU == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__l))
                                       ? (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_diff)
                                       : ((IData)(1U) 
                                          + (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_diff))));
            }
        } else {
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_amt 
                = ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sqrt_shift)
                    ? (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sqrt_amt)
                    : 0U);
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_left 
                = (1U & (~ (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__tooBig)));
        }
    } else if ((6U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
        if ((0U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))) {
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_in 
                = ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_sum) 
                   << 4U);
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_amt 
                = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_q;
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_left = 1U;
        } else {
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_amt 
                = (7U & ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_q) 
                         >> 1U));
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_left 
                = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_right_q;
        }
    }
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk2__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00000014U, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk2__DOT__i)) {
        if (VL_LIKELY(((0x13U >= (0x0000001fU & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk2__DOT__i))))) {
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_pre 
                = (((~ ((IData)(1U) << (0x0000001fU 
                                        & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk2__DOT__i))) 
                    & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_pre) 
                   | (0x000fffffU & (((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_left)
                                       ? ((0x13U >= 
                                           (0x0000001fU 
                                            & ((IData)(0x13U) 
                                               - vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk2__DOT__i))) 
                                          && (1U & 
                                              (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_in 
                                               >> (0x0000001fU 
                                                   & ((IData)(0x13U) 
                                                      - vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk2__DOT__i)))))
                                       : ((0x13U >= 
                                           (0x0000001fU 
                                            & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk2__DOT__i)) 
                                          && (1U & 
                                              (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_in 
                                               >> (0x0000001fU 
                                                   & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk2__DOT__i))))) 
                                     << (0x0000001fU 
                                         & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk2__DOT__i))));
        }
        vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk2__DOT__i 
            = ((IData)(1U) + vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk2__DOT__i);
    }
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_r 
        = (0x001fffffU & VL_SHIFTRS_III(21,21,5, ((
                                                   ((~ (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_left)) 
                                                    & (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_in 
                                                       >> 0x00000013U)) 
                                                   << 0x00000014U) 
                                                  | vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_pre), (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_amt)));
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk3__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00000014U, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk3__DOT__i)) {
        if (VL_LIKELY(((0x13U >= (0x0000001fU & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk3__DOT__i))))) {
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_out 
                = (((~ ((IData)(1U) << (0x0000001fU 
                                        & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk3__DOT__i))) 
                    & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_out) 
                   | (0x000fffffU & (((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_left)
                                       ? ((0x14U >= 
                                           (0x0000001fU 
                                            & ((IData)(0x13U) 
                                               - vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk3__DOT__i))) 
                                          && (1U & 
                                              (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_r 
                                               >> (0x0000001fU 
                                                   & ((IData)(0x13U) 
                                                      - vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk3__DOT__i)))))
                                       : ((0x14U >= 
                                           (0x0000001fU 
                                            & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk3__DOT__i)) 
                                          && (1U & 
                                              (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_r 
                                               >> (0x0000001fU 
                                                   & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk3__DOT__i))))) 
                                     << (0x0000001fU 
                                         & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk3__DOT__i))));
        }
        vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk3__DOT__i 
            = ((IData)(1U) + vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__unnamedblk3__DOT__i);
    }
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__one_shifted 
        = (0x4000U >> (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__iteration));
    if ((2U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
        vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_subtract 
            = (1U & ((2U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))
                      ? (~ ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z) 
                            >> 0x0fU)) : (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y 
                                          >> 0x13U)));
    }
    __Vtemp_1[0U] = 0x1dac3244U;
    __Vtemp_1[1U] = 0x07f50faeU;
    __Vtemp_1[2U] = 0x000003ffU;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_sum 
        = (0x0000ffffU & (((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z) 
                           + (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_subtract)) 
                          + (((2U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))
                               ? ((2U & (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))
                                   ? ((5U > (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__iteration))
                                       ? ((0x4fU >= 
                                           (0x00000070U 
                                            & ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__iteration) 
                                               << 4U)))
                                           ? (((0U 
                                                == 
                                                (0x00000010U 
                                                 & ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__iteration) 
                                                    << 4U)))
                                                ? 0U
                                                : (__Vtemp_1
                                                   [
                                                   (((IData)(0x0000000fU) 
                                                     + 
                                                     (0x00000070U 
                                                      & ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__iteration) 
                                                         << 4U))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x00000020U) 
                                                    - 
                                                    (0x00000010U 
                                                     & ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__iteration) 
                                                        << 4U))))) 
                                              | (__Vtemp_1
                                                 [(3U 
                                                   & ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__iteration) 
                                                      >> 1U))] 
                                                 >> 
                                                 (0x00000010U 
                                                  & ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__iteration) 
                                                     << 4U))))
                                           : 0U) : 
                                      ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__one_shifted) 
                                       | (0x0000000fU 
                                          == (0x0000000fU 
                                              & (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__iteration)))))
                                   : (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__one_shifted))
                               : ((6U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))
                                   ? (- (IData)((1U 
                                                 & (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y 
                                                    >> 0x13U))))
                                   : ((0x00008000U 
                                       & (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z))
                                       ? 0xc910U : 0x36f0U))) 
                             ^ (- (IData)((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_subtract))))));
    if ((0U != (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
        if ((1U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
            if ((0U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))) {
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_next 
                    = ((IData)(vlSymsp->TOP__tt_um_cordic__DOT__fu.req_op2) 
                       << 4U);
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_next 
                    = ((IData)(vlSymsp->TOP__tt_um_cordic__DOT__fu.req_op1) 
                       << 4U);
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_next = 0U;
            } else if ((2U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))) {
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_next 
                    = ((IData)(vlSymsp->TOP__tt_um_cordic__DOT__fu.req_op1) 
                       << 4U);
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_next = 0U;
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_next 
                    = vlSymsp->TOP__tt_um_cordic__DOT__fu.req_op2;
            } else {
                if ((3U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))) {
                    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_next 
                        = ((IData)(vlSymsp->TOP__tt_um_cordic__DOT__fu.req_op1) 
                           << 4U);
                    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_next 
                        = ((IData)(vlSymsp->TOP__tt_um_cordic__DOT__fu.req_op2) 
                           << 4U);
                } else {
                    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_next 
                        = ((IData)(vlSymsp->TOP__tt_um_cordic__DOT__fu.req_op1) 
                           << 4U);
                    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_next 
                        = ((IData)(vlSymsp->TOP__tt_um_cordic__DOT__fu.req_op1) 
                           << 4U);
                }
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_next = 0U;
            }
        } else if ((3U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_next = 0U;
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_right_next = 0U;
            if ((0U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))) {
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_next 
                    = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_out;
                if ((0x00080000U & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x)) {
                    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_next 
                        = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__negative_y;
                }
                if (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__div_shift) {
                    if ((0x0eU == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__l))) {
                        vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__normalized 
                            = (0x000fffffU & VL_SHIFTRS_III(20,20,32, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_next, 1U));
                        vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_next 
                            = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__normalized;
                    }
                    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_next 
                        = (0x0000000fU & ((IData)(1U) 
                                          + (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_diff)));
                }
            } else if ((2U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))) {
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__angle_shift 
                    = (VL_LTS_III(16, 0x6f92U, (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z)) 
                       | VL_GTS_III(16, 0x906eU, (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z)));
                if (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__angle_shift) {
                    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_next 
                        = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_sum;
                }
            } else if ((3U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))) {
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_next 
                    = (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__xp 
                       >> 2U);
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_next 
                    = (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__ym 
                       >> 2U);
            } else if ((1U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))) {
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__normalized 
                    = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_out;
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__angle_shift 
                    = (1U & ((vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x 
                              >> 0x13U) | (~ (0U != vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x))));
                if (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sqrt_shift) {
                    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_next 
                        = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sqrt_amt;
                    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_right_next 
                        = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__tooBig;
                }
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_next 
                    = (0x000fffffU & (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__normalized 
                                      + ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__format)
                                          ? 0x00010000U
                                          : 0x00000200U)));
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_next 
                    = (0x000fffffU & (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__normalized 
                                      - ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__format)
                                          ? 0x00010000U
                                          : 0x00000200U)));
            }
        } else if ((2U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_shifted 
                = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_out;
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_shifted 
                = (0x000fffffU & VL_SHIFTRS_III(20,20,5, 
                                                ((1U 
                                                  == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))
                                                  ? vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__ym
                                                  : vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y), (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__iteration)));
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_subtract 
                = (1U & ((2U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))
                          ? ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z) 
                             >> 0x0fU) : (~ (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y 
                                             >> 0x13U))));
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_subtract 
                = (1U & ((1U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode)) 
                         | ((1U & (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))
                             ? (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y 
                                >> 0x13U) : (~ ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z) 
                                                >> 0x0fU)))));
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_next 
                = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_sum;
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_next 
                = (0x000fffffU & ((0U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))
                                   ? vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x
                                   : ((vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x 
                                       + (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_shifted 
                                          ^ (- (IData)((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_subtract))))) 
                                      + (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_subtract))));
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_next 
                = (0x000fffffU & ((vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y 
                                   + (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_shifted 
                                      ^ (- (IData)((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_subtract))))) 
                                  + (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_subtract)));
        } else if ((6U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
            if ((0U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))) {
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_next 
                    = (0x0000ffffU & ((0U != (0x0000ffffU 
                                              & (((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_sum) 
                                                  ^ 
                                                  (- (IData)(
                                                             (1U 
                                                              & ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_sum) 
                                                                 >> 0x0fU))))) 
                                                 & ((IData)(0xffffU) 
                                                    << 
                                                    (0x0000000fU 
                                                     & ((IData)(0x0fU) 
                                                        - (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_q)))))))
                                       ? ((0x00008000U 
                                           & (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_sum))
                                           ? 0x8000U
                                           : 0x7fffU)
                                       : (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_out 
                                          >> 4U)));
            } else if ((2U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))) {
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_next 
                    = ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__angle_shift_q)
                        ? vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__negative_x
                        : vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x);
            } else if ((1U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))) {
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_next 
                    = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__sh_out;
            }
        }
    }
}

bool Vtop___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtop___024root___nba_sequent__TOP__3(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__3\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->TOP__tt_um_cordic__DOT__fu.req_ready = 0U;
    if ((0U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
        vlSymsp->TOP__tt_um_cordic__DOT__fu.req_ready = 1U;
    }
    vlSymsp->TOP__tt_um_cordic__DOT__fu.resp_done = 0U;
    vlSymsp->TOP__tt_um_cordic__DOT__fu.resp_result = 0U;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_x = 0U;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_39x = 0U;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product = 0U;
    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_result = 0U;
    if ((0U != (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
        if ((1U != (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
            if ((3U != (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                if ((2U != (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                    if ((6U != (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                        if ((4U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                            vlSymsp->TOP__tt_um_cordic__DOT__fu.resp_done = 1U;
                            if ((IData)((0U != (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode)))) {
                                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_x 
                                    = (((IData)((((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode) 
                                                  >> 1U) 
                                                 & (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x 
                                                    >> 0x00000013U))) 
                                        << 0x00000014U) 
                                       | vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x);
                                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_39x 
                                    = (0x07ffffffU 
                                       & (((VL_EXTENDS_II(27,21, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_x) 
                                            << 5U) 
                                           + (VL_EXTENDS_II(27,21, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_x) 
                                              << 3U)) 
                                          - VL_EXTENDS_II(27,21, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_x)));
                                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product 
                                    = (0x01ffffffU 
                                       & (((0x07ffffffU 
                                            & ((2U 
                                                & (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))
                                                ? VL_SHIFTRS_III(27,27,32, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_39x, 2U)
                                                : VL_SHIFTRS_III(27,27,32, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_39x, 1U))) 
                                           - (0x07ffffffU 
                                              & ((2U 
                                                  & (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))
                                                  ? 
                                                 VL_SHIFTRS_III(27,27,32, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_39x, 0x0000000aU)
                                                  : 
                                                 VL_SHIFTRS_III(27,27,32, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_39x, 7U)))) 
                                          + (0x07ffffffU 
                                             & ((2U 
                                                 & (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))
                                                 ? 
                                                VL_SHIFTRS_III(27,27,32, 
                                                               (0x07ffffffU 
                                                                & VL_EXTENDS_II(27,21, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_x)), 8U)
                                                 : 
                                                VL_SHIFTRS_III(27,27,32, 
                                                               (0x07ffffffU 
                                                                & VL_EXTENDS_II(27,21, vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_x)), 3U)))));
                                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_result 
                                    = (0x0000ffffU 
                                       & ((3U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))
                                           ? ((IData)(
                                                      ((0U 
                                                        != 
                                                        (0x01e00000U 
                                                         & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product)) 
                                                       | (0x0000ffffU 
                                                          == 
                                                          (0x0000ffffU 
                                                           & (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product 
                                                              >> 5U)))))
                                               ? 0x7fffU
                                               : ((vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product 
                                                   >> 6U) 
                                                  + 
                                                  (1U 
                                                   & (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product 
                                                      >> 5U))))
                                           : ((1U & 
                                               (((~ 
                                                  ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode) 
                                                   >> 1U)) 
                                                 & (IData)(
                                                           (0U 
                                                            != 
                                                            (0x01800000U 
                                                             & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product)))) 
                                                | (IData)(
                                                          (0x007fff80U 
                                                           == 
                                                           (0x00ffff80U 
                                                            & vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product)))))
                                               ? 0x7fffU
                                               : ((vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product 
                                                   >> 8U) 
                                                  + 
                                                  (1U 
                                                   & (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_product 
                                                      >> 7U))))));
                                if (((1U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode)) 
                                     & (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__angle_shift_q))) {
                                    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_result = 0U;
                                }
                                vlSymsp->TOP__tt_um_cordic__DOT__fu.resp_result 
                                    = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__postscale_result;
                            } else {
                                vlSymsp->TOP__tt_um_cordic__DOT__fu.resp_result 
                                    = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z;
                            }
                        }
                    }
                }
            }
        }
    }
}

void Vtop_fu_if___nba_sequent__TOP__tt_um_cordic__DOT__fu__0(Vtop_fu_if* vlSelf);

void Vtop___024root___eval_body__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_body__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((0x000000000000000cULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__0
            CData/*1:0*/ __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__opcode;
            __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__opcode = 0;
            CData/*0:0*/ __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__repeated;
            __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__repeated = 0;
            CData/*4:0*/ __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__j;
            __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__j = 0;
            __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__repeated 
                = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__repeated;
            __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__j 
                = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__j;
            __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__opcode 
                = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode;
            if (vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__rst_n) {
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y 
                    = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y_next;
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_q 
                    = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_next;
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x 
                    = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x_next;
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z 
                    = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z_next;
                if ((3U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__angle_shift_q 
                        = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__angle_shift;
                }
                if (((0U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state)) 
                     & (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__start))) {
                    __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__opcode 
                        = (3U & (IData)(vlSymsp->TOP__tt_um_cordic__DOT__fu.req_opcode));
                    vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__format 
                        = vlSymsp->TOP__tt_um_cordic__DOT__fu.req_fmt;
                    __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__repeated = 0U;
                    __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__j 
                        = (1U == (3U & (IData)(vlSymsp->TOP__tt_um_cordic__DOT__fu.req_opcode)));
                } else if ((2U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                    if ((IData)(((((4U == (6U & (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__j))) 
                                   & (1U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))) 
                                  & (~ (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__repeated))) 
                                 & (~ (((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__j) 
                                        >> 3U) ^ (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__j)))))) {
                        __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__j 
                            = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__j;
                        __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__repeated = 1U;
                    } else {
                        __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__j 
                            = (0x0000001fU & ((IData)(1U) 
                                              + (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__j)));
                        __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__repeated = 0U;
                    }
                }
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state 
                    = vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__next_state;
            } else {
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__y = 0U;
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_q = 0U;
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__x = 0U;
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__z = 0U;
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__angle_shift_q = 0U;
                __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__opcode = 0U;
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__format = 0U;
                __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__repeated = 0U;
                __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__j = 0U;
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state = 0U;
            }
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_right_q 
                = ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__rst_n) 
                   && (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__shift_right_next));
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__repeated 
                = __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__repeated;
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__j 
                = __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__j;
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode 
                = __Vinline_0__nba_sequent__TOP__0___Vdly__tt_um_cordic__DOT__u_cordic__DOT__opcode;
        }
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_sequent__TOP__1
            if (vlSelfRef.tt_um_cordic__DOT__rst_n) {
                if ((((IData)(vlSelfRef.tt_um_cordic__DOT__ui_in) 
                      >> 1U) & (IData)(vlSymsp->TOP__tt_um_cordic__DOT__fu.req_ready))) {
                    vlSelfRef.tt_um_cordic__DOT__fmt_q 
                        = (1U & ((IData)(vlSelfRef.tt_um_cordic__DOT__ui_in) 
                                 >> 5U));
                }
                if ((1U & (IData)(vlSelfRef.tt_um_cordic__DOT__ui_in))) {
                    vlSelfRef.tt_um_cordic__DOT__result_valid = 0U;
                } else if (vlSymsp->TOP__tt_um_cordic__DOT__fu.resp_done) {
                    vlSelfRef.tt_um_cordic__DOT__result_valid = 1U;
                }
                if ((1U & (~ (IData)(vlSelfRef.tt_um_cordic__DOT__ui_in)))) {
                    if (vlSymsp->TOP__tt_um_cordic__DOT__fu.resp_done) {
                        vlSelfRef.tt_um_cordic__DOT__result_q 
                            = vlSymsp->TOP__tt_um_cordic__DOT__fu.resp_result;
                    }
                }
                if ((0x00000010U & (IData)(vlSelfRef.tt_um_cordic__DOT__ui_in))) {
                    if ((8U & (IData)(vlSelfRef.tt_um_cordic__DOT__ui_in))) {
                        vlSelfRef.tt_um_cordic__DOT__op2_q 
                            = ((4U & (IData)(vlSelfRef.tt_um_cordic__DOT__ui_in))
                                ? ((0x00ffU & (IData)(vlSelfRef.tt_um_cordic__DOT__op2_q)) 
                                   | ((IData)(vlSelfRef.tt_um_cordic__DOT__uio_in) 
                                      << 8U)) : ((0xff00U 
                                                  & (IData)(vlSelfRef.tt_um_cordic__DOT__op2_q)) 
                                                 | (IData)(vlSelfRef.tt_um_cordic__DOT__uio_in)));
                    }
                    if ((1U & (~ ((IData)(vlSelfRef.tt_um_cordic__DOT__ui_in) 
                                  >> 3U)))) {
                        vlSelfRef.tt_um_cordic__DOT__op1_q 
                            = ((4U & (IData)(vlSelfRef.tt_um_cordic__DOT__ui_in))
                                ? ((0x00ffU & (IData)(vlSelfRef.tt_um_cordic__DOT__op1_q)) 
                                   | ((IData)(vlSelfRef.tt_um_cordic__DOT__uio_in) 
                                      << 8U)) : ((0xff00U 
                                                  & (IData)(vlSelfRef.tt_um_cordic__DOT__op1_q)) 
                                                 | (IData)(vlSelfRef.tt_um_cordic__DOT__uio_in)));
                    }
                }
            } else {
                vlSelfRef.tt_um_cordic__DOT__fmt_q = 0U;
                vlSelfRef.tt_um_cordic__DOT__result_valid = 0U;
                vlSelfRef.tt_um_cordic__DOT__result_q = 0U;
                vlSelfRef.tt_um_cordic__DOT__op2_q = 0U;
                vlSelfRef.tt_um_cordic__DOT__op1_q = 0U;
            }
            vlSelfRef.tt_um_cordic__DOT__uio_oe = (0x000000ffU 
                                                   & (- (IData)((IData)(vlSelfRef.tt_um_cordic__DOT__result_valid))));
            vlSelfRef.tt_um_cordic__DOT__uo_out = (0x000000ffU 
                                                   & (IData)(vlSelfRef.tt_um_cordic__DOT__result_q));
            vlSelfRef.tt_um_cordic__DOT__uio_out = 
                (0x000000ffU & ((IData)(vlSelfRef.tt_um_cordic__DOT__result_q) 
                                >> 8U));
            vlSelfRef.uio_oe = vlSelfRef.tt_um_cordic__DOT__uio_oe;
            vlSelfRef.uo_out = vlSelfRef.tt_um_cordic__DOT__uo_out;
            vlSelfRef.uio_out = vlSelfRef.tt_um_cordic__DOT__uio_out;
        }
        Vtop_fu_if___nba_sequent__TOP__tt_um_cordic__DOT__fu__0((&vlSymsp->TOP__tt_um_cordic__DOT__fu));
        {
            // Inlined CFunc: _nba_sequent__TOP__2
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__start 
                = vlSymsp->TOP__tt_um_cordic__DOT__fu.req_valid;
        }
    }
    if ((0x000000000000000cULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((0x000000000000000fULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop___024root___ico_comb__TOP__0(vlSelf);
    }
    if ((0x000000000000000eULL & vlSelfRef.__VnbaTriggered[0U])) {
        {
            // Inlined CFunc: _nba_comb__TOP__1
            vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__next_state = 0U;
            if ((0U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__next_state 
                    = ((IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__start)
                        ? 1U : 0U);
            } else if ((1U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__next_state = 3U;
            } else if ((3U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__next_state = 2U;
            } else if ((2U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__next_state 
                    = ((1U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__opcode))
                        ? ((0x10U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__j))
                            ? 6U : 2U) : ((0x0fU == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__j))
                                           ? 6U : 2U));
            } else if ((6U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__next_state = 4U;
            } else if ((4U == (IData)(vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__current_state))) {
                vlSelfRef.tt_um_cordic__DOT__u_cordic__DOT__next_state = 0U;
            }
        }
    }
}

void Vtop___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vtop___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.ena & 0xfeU)))) {
        Verilated::overWidthError("ena");
    }
    if (VL_UNLIKELY(((vlSelfRef.clk & 0xfeU)))) {
        Verilated::overWidthError("clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.rst_n & 0xfeU)))) {
        Verilated::overWidthError("rst_n");
    }
}
#endif  // VL_DEBUG
