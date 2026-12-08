// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmux_ex.h for the primary calling header

#include "Vmux_ex__pch.h"

void Vmux_ex___024root___ctor_var_reset(Vmux_ex___024root* vlSelf);

void Vmux_ex___024root__ctor(Vmux_ex___024root* vlSelf, Vmux_ex__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    // Reset structure values
    Vmux_ex___024root___ctor_var_reset(vlSelf);
}

Vmux_ex___024root::Vmux_ex___024root(Vmux_ex__Syms* symsp, const char* namep) {
    Vmux_ex___024root__ctor(this, symsp, namep);
}

void Vmux_ex___024root__dtor(Vmux_ex___024root* vlSelf) {
    // Destroy members
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vmux_ex___024root::~Vmux_ex___024root() {
    Vmux_ex___024root__dtor(this);
}
