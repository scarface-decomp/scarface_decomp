// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/SeqEventContainer.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqEventContainer::vfunc_05 (0x006F5B70, 59 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006F5B70
// what: How deep this container of events goes: one more than the largest answer its events give to the
// what: same question (their function at +0x14).
// tool: Claude Fable 5.2

// audio::SeqEventContainer::vfunc_05 (PC 0x006F5B70, 59 bytes)
namespace audio {

struct Class_006F5B70_Event;

// What links the events of one container; it sits at +4 of an event.
struct Class_006F5B70_Link
{
    Class_006F5B70_Link* m_Next;
    inline Class_006F5B70_Event* Event();
};

struct Class_006F5B70_Event
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual unsigned int vfunc_05();
    Class_006F5B70_Link* m_Next;     // +0x04
    Class_006F5B70_Event* Next() { return m_Next ? (Class_006F5B70_Event*)((char*)m_Next - 4) : 0; }
};

class SeqEventContainer
{
public:
    unsigned int vfunc_05();
    int m_Field00;
    int m_Field04;
    Class_006F5B70_Link* m_First;    // +0x08
    Class_006F5B70_Event* First() { return m_First ? (Class_006F5B70_Event*)((char*)m_First - 4) : 0; }
};

unsigned int SeqEventContainer::vfunc_05()
{
    Class_006F5B70_Event* event = First();
    unsigned int depth = 0;
    while (event) {
        unsigned int d = event->vfunc_05();
        if (d > depth) {
            depth = d;
        }
        Class_006F5B70_Event* next = event->Next();
        event = next;
    }
    return depth + 1;
}

}

// ============================================================================
// [VERIFIED] audio::SeqEventContainer::vfunc_04 (0x006F5C90, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// audio::SeqEventContainer::vfunc_04 (0x006F5C90, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006F5C50(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace audio {

class SeqEventContainer
{
public:
    virtual SeqEventContainer* vfunc_04(int a1);
};

SeqEventContainer* SeqEventContainer::vfunc_04(int a1)
{
    sub_006F5C50();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

