// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VMUX_EX__SYMS_H_
#define VERILATED_VMUX_EX__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vmux_ex.h"

// INCLUDE MODULE CLASSES
#include "Vmux_ex___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vmux_ex__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vmux_ex* const __Vm_modelp;
    const bool __Vm_isRoot;
    std::string __Vm_topNames[2];
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    union {
        struct {
            Vmux_ex___024root              TOP;
        } vlInst;
    };

    // CONSTRUCTORS
    Vmux_ex__Syms(VerilatedContext* contextp, Vmux_ex* modelp, const char* namep, bool isRoot);
    ~Vmux_ex__Syms();

    // METHODS
    const char* name() const { return vlInst.TOP.vlNamep; }
};

#endif  // guard
