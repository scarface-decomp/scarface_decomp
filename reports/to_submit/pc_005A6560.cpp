// verify: python portal/verify.py reports/to_submit/pc_005A6560.cpp --va 0x005A6560 --bin pc --match '??0HUDManager2@@'
// bin: pc
// va: 0x005A6560
// what: Makes the HUD manager: its four element arrays, the modal state and the flags.
// how: clean room, written from docs/cleanroom/SPEC-070-hud-manager-and-health-meter-constructors-and-destructors.md section 1
// tool: claude-opus-5-5

void* __cdecl radMemoryAlloc(int heap, unsigned int size);
void __cdecl sub_006DC430(int heap, void* block);      // the allocator's free

// The engine's dynamic array with the front-end heap (7), named for its destructor's address.
class Class_005A2DD0
{
public:
    Class_005A2DD0(unsigned int capacity)
    {
        m_Begin = (int*)radMemoryAlloc(7, capacity * sizeof(int));
        if (m_Begin) {
            m_End = m_Begin;
            m_Capacity = m_Begin + capacity;
        } else {
            m_End = 0;
            m_Capacity = 0;
        }
    }
    ~Class_005A2DD0()
    {
        m_End = m_Begin;
        if (m_Begin)
            sub_006DC430(7, m_Begin);
    }
    int* m_Begin;
    int* m_End;
    int* m_Capacity;
    int m_Field0C;
};

class Class_00436590          // FlowClient, named for its destructor's address
{
public:
    Class_00436590() {}
    virtual ~Class_00436590();
};

class SubscriberInterface
{
public:
    virtual void vfunc_00();
};

class TrackableMixes
{
public:
    static TrackableMixes* sub_005CD6D0();      // the instance
};

class HUDManager2;
extern HUDManager2* DAT_00827508;       // the HUD manager

class HUDManager2 : public Class_00436590, public SubscriberInterface
{
public:
    HUDManager2();
    virtual ~HUDManager2();
    Class_005A2DD0 m_Purged;            // +0x08
    Class_005A2DD0 m_Permanent;         // +0x18
    Class_005A2DD0 m_DisabledIds;       // +0x28
    Class_005A2DD0 m_SavedData;         // +0x38
    int m_CurrentModal;                 // +0x48
    int m_NextModal;                    // +0x4C
    int m_NextToActivate;               // +0x50
    void* m_PauseMix;                   // +0x54
    bool m_Created : 1;                 // +0x58
    bool m_PermanentCreated : 1;
    bool m_Enabled : 1;
    bool m_Activated : 1;
    bool m_Visible : 1;
    bool m_Paused : 1;
    bool m_ModalActive : 1;
    bool m_InModalTransition : 1;
    bool m_RageActive : 1;              // +0x59
    bool m_ElementsHidden : 1;
    bool m_Failed : 1;
    bool m_Loading : 1;
    bool m_Unearthing : 1;
    bool m_EnforceMap : 1;
    bool m_ForceDisabled : 1;
    bool m_DoDeathCheck : 1;
    bool m_AllowWhenDead : 1;           // +0x5A
    bool m_GloballySafeToActivate : 1;
};

HUDManager2::HUDManager2()
    : m_Purged(70), m_Permanent(10), m_SavedData(70), m_DisabledIds(80),
      m_CurrentModal(-1), m_NextModal(-1), m_NextToActivate(-1), m_PauseMix(0),
      m_Created(false), m_PermanentCreated(false), m_Enabled(false), m_Activated(false), m_Visible(false),
      m_Paused(false), m_ModalActive(false), m_InModalTransition(false), m_RageActive(false), m_ElementsHidden(false),
      m_Failed(false), m_Loading(false), m_Unearthing(false), m_EnforceMap(false), m_ForceDisabled(false),
      m_DoDeathCheck(true), m_GloballySafeToActivate(true)
{
    TrackableMixes::sub_005CD6D0();
}
