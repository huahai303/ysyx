// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vmux_ex__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vmux_ex::Vmux_ex(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vmux_ex{_vcontextp__, _vcname__, true} {}

Vmux_ex::Vmux_ex(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vmux_ex__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , a{vlSymsp->vlInst.TOP.__VprimaryPorts.a}
    , b{vlSymsp->vlInst.TOP.__VprimaryPorts.b}
    , f{vlSymsp->vlInst.TOP.__VprimaryPorts.f}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vmux_ex::Vmux_ex(const char* _vcname__)
    : Vmux_ex(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vmux_ex::~Vmux_ex() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vmux_ex___024root___eval_debug_assertions(Vmux_ex___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vmux_ex___024root___eval_static(Vmux_ex___024root* vlSelf);
VL_ATTR_COLD void Vmux_ex___024root___eval_initial(Vmux_ex___024root* vlSelf);
VL_ATTR_COLD bool Vmux_ex___024root___eval_stl(Vmux_ex___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vmux_ex___024root___eval_sample(Vmux_ex___024root* vlSelf);
bool Vmux_ex___024root___eval_ico(Vmux_ex___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vmux_ex___024root___eval_act(Vmux_ex___024root* vlSelf);
bool Vmux_ex___024root___eval_inact(Vmux_ex___024root* vlSelf);
bool Vmux_ex___024root___eval_nba(Vmux_ex___024root* vlSelf);
bool Vmux_ex___024root___eval_obs(Vmux_ex___024root* vlSelf);
bool Vmux_ex___024root___eval_react(Vmux_ex___024root* vlSelf);
void Vmux_ex___024root___eval_postponed(Vmux_ex___024root* vlSelf);
VL_ATTR_COLD void Vmux_ex___024root___eval_final(Vmux_ex___024root* vlSelf);
VL_ATTR_COLD void Vmux_ex___024root___eval_dump_triggers__stl(Vmux_ex___024root* vlSelf);
VL_ATTR_COLD void Vmux_ex___024root___eval_dump_triggers__ico(Vmux_ex___024root* vlSelf);
VL_ATTR_COLD void Vmux_ex___024root___eval_dump_triggers__act(Vmux_ex___024root* vlSelf);
VL_ATTR_COLD void Vmux_ex___024root___eval_dump_triggers__nba(Vmux_ex___024root* vlSelf);
VL_ATTR_COLD void Vmux_ex___024root___eval_dump_triggers__obs(Vmux_ex___024root* vlSelf);
VL_ATTR_COLD void Vmux_ex___024root___eval_dump_triggers__react(Vmux_ex___024root* vlSelf);

void Vmux_ex::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vmux_ex::eval_step\n"); );
    m_evalLoop.eval();
}

void Vmux_ex::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vmux_ex___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vmux_ex::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

void Vmux_ex::evalStatic() {
    Vmux_ex___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vmux_ex::evalInitial() {
    Vmux_ex___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vmux_ex::evalStl(bool firstIteration) {
    return Vmux_ex___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vmux_ex::evalSample() {
    Vmux_ex___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vmux_ex::evalIco(bool firstIteration) {
    return Vmux_ex___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vmux_ex::evalAct() {
    return Vmux_ex___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vmux_ex::evalInact() {
    return Vmux_ex___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vmux_ex::evalNba() {
    return Vmux_ex___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vmux_ex::evalObs() {
    return Vmux_ex___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vmux_ex::evalReact() {
    return Vmux_ex___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vmux_ex::evalPostponed() {
    Vmux_ex___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vmux_ex::evalFinal() {
    Vmux_ex___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmux_ex::dumpTriggersStl() {
    Vmux_ex___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmux_ex::dumpTriggersIco() {
    Vmux_ex___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmux_ex::dumpTriggersAct() {
    Vmux_ex___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmux_ex::dumpTriggersNba() {
    Vmux_ex___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmux_ex::dumpTriggersObs() {
    Vmux_ex___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmux_ex::dumpTriggersReact() {
    Vmux_ex___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vmux_ex::eventsPending() { return false; }

uint64_t Vmux_ex::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vmux_ex::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vmux_ex::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vmux_ex::hierName() const { return vlSymsp->name(); }
const char* Vmux_ex::modelName() const { return "Vmux_ex"; }
unsigned Vmux_ex::threads() const { return 1; }
void Vmux_ex::prepareClone() const { contextp()->prepareClone(); }
void Vmux_ex::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vmux_ex::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vmux_ex___024root__trace_decl_types(VerilatedVcd* tracep);

void Vmux_ex___024root__trace_init_top(Vmux_ex___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vmux_ex___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmux_ex___024root*>(voidSelf);
    Vmux_ex__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vmux_ex___024root__trace_decl_types(tracep);
    Vmux_ex___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vmux_ex___024root__trace_register(Vmux_ex___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vmux_ex::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vmux_ex::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->vlInst.TOP), name(), false, 3);
    Vmux_ex___024root__trace_register(&(vlSymsp->vlInst.TOP), stfp->spTrace());
}
