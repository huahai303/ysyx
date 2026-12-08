// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vmux_ex.h for the primary calling header

#ifndef VERILATED_VMUX_EX___024ROOT_H_
#define VERILATED_VMUX_EX___024ROOT_H_  // guard

#include "verilated.h"


class Vmux_ex__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vmux_ex___024root final {
  public:

    // TOP LEVEL PORTS
    union {
        struct {
            VL_IN8(a,0,0);
            VL_IN8(b,0,0);
            VL_OUT8(f,0,0);
        } __VprimaryPorts;
    };

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__a__0;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__b__0;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 2> __VicoTriggered;

    // INTERNAL VARIABLES
    Vmux_ex__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vmux_ex___024root(Vmux_ex__Syms* symsp, const char* namep);
    ~Vmux_ex___024root();
    VL_UNCOPYABLE(Vmux_ex___024root);
    VL_UNMOVABLE(Vmux_ex___024root);

    // INTERNAL METHODS
};


#endif  // guard
