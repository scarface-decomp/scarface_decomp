// verify: python portal/verify.py reports/to_submit/pc_00514B40.cpp --va 0x00514B40 --bin pc --match '??1AITask_DummyInVehicle@@'
// bin: pc
// va: 0x00514B40
// what: Tears down a stand-in AI task for someone in a vehicle: its stimulus detector and monitor, then the base task.
// how: clean room, written from docs/cleanroom/SPEC-046-ai-tasks-ped-flee-shark-engage-patrol-and-corpse-tasks.md section 3
// tool: claude-opus-5-5

class AITask_Dummy
{
public:
    virtual ~AITask_Dummy();
    char m_pad04[0x4C - 0x04];
};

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

// The stimulus monitor at +0x4C.
class AIStimulusMonitor : public AIStimulusMonitorPart00, public AICapabilityModule
{
public:
    char m_pad08[0x10 - 0x08];
};

class AIStimulusDetector
{
public:
    ~AIStimulusDetector();
    char m_pad[0x10];
};

class AITask_DummyInVehicle : public AITask_Dummy
{
public:
    virtual ~AITask_DummyInVehicle();
    AIStimulusMonitor m_Monitor;        // +0x4C
    AIStimulusDetector m_Detector;      // +0x5C
};

AITask_DummyInVehicle::~AITask_DummyInVehicle()
{
}
