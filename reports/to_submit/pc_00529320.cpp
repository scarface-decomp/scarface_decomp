// verify: python portal/verify.py reports/to_submit/pc_00529320.cpp --va 0x00529320 --bin pc --match '??0Class_00529320@@'
// bin: pc
// va: 0x00529320
// what: Makes a stimulus monitor and adds it to the owning task capability list.
// how: clean room, written from docs/cleanroom/SPEC-035-ai-actions-stimulus-monitors-and-detectors.md
// tool: claude-opus-5-5

class Class_0050F420
{
public:
    int sub_0050F420(void* capability);     // adds to the capability list
};

class AIStimulusResponder
{
public:
    virtual void vfunc_00();
};

class AICapabilityModule
{
public:
    AICapabilityModule(Class_0050F420* task) { task->sub_0050F420(this); }
    virtual ~AICapabilityModule() {}
};

class Class_00529320 : public AIStimulusResponder, public AICapabilityModule
{
public:
    Class_00529320(Class_0050F420* task);
    virtual void vfunc_00();
    int m_Field08;          // +0x08
    bool m_Field0C;         // +0x0C
};

Class_00529320::Class_00529320(Class_0050F420* task)
    : AICapabilityModule(task), m_Field08(0), m_Field0C(false)
{
}
