// verify: python portal/verify.py reports/to_submit/pc_00513730.cpp --va 0x00513730 --bin pc --match '??1AIStimulusMonitor@@'
// bin: pc
// va: 0x00513730
// what: The stimulus monitor destructor the compiler makes: only its capability part is put back.
// how: clean room, written from docs/cleanroom/SPEC-035-ai-actions-stimulus-monitors-and-detectors.md section C.3
// tool: claude-opus-5-5

// The part of the stimulus monitor at its +0x04 (its table is the AICapabilityModule one).
class AICapabilityModule
{
public:
    virtual ~AICapabilityModule() {}
};

// The first part of the stimulus monitor (its table at +0x00).
class AIStimulusMonitorPart00
{
public:
    virtual void vfunc_00();
};

class AIStimulusMonitor : public AIStimulusMonitorPart00, public AICapabilityModule
{
public:
    AIStimulusMonitor();
    char m_pad08[0x10 - 0x08];
};

AIStimulusMonitor::AIStimulusMonitor()
{
}
