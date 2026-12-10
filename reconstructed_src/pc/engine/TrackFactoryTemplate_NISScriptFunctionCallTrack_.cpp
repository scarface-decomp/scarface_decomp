// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/TrackFactoryTemplate_NISScriptFunctionCallTrack_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] fight::TrackFactoryTemplate<NISScriptFunctionCallTrack>::vfunc_03 (0x00595D40, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_00 (0x000653D0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::TrackFactoryTemplate<NISScriptFunctionCallTrack>::vfunc_03 (0x00595D40, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006E9810(int);
extern "C" void __cdecl sub_00595D60(void);

class NISScriptFunctionCallTrack;

namespace fight { 
template <class T0> class TrackFactoryTemplate
{
public:
    virtual TrackFactoryTemplate<NISScriptFunctionCallTrack>* vfunc_03(int a1);
};
}

template <> fight::TrackFactoryTemplate<NISScriptFunctionCallTrack>* fight::TrackFactoryTemplate<NISScriptFunctionCallTrack>::vfunc_03(int a1)
{
    sub_00595D60();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] fight::TrackFactoryTemplate<NISScriptFunctionCallTrack>::vfunc_07 (0x00595DB0, 111 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00595DB0
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// fight::TrackFactoryTemplate<NISScriptFunctionCallTrack>::vfunc_07 (PC 0x00595DB0, 111 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).

struct Object
{
    void sub_00668370(int);
};

int __cdecl sub_006E97D0(int);

class Class_006E9810
{
public:
    static void* operator new(unsigned int n) { return (void*)sub_006E97D0(n); }
    static void operator delete(void* p);
};

class Class_00599140 : public Class_006E9810
{
public:
    Class_00599140();
    char m_pad00[0x114];
};

class NISScriptFunctionCallTrack;

namespace fight { 
template <class T0> class TrackFactoryTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07();
};
}

template <> int fight::TrackFactoryTemplate<NISScriptFunctionCallTrack>::vfunc_07()
{
    int r_edi, r_esi;

    r_edi = (int)this;
    r_esi = (int)(new Class_00599140());
    if (r_edi) {
        r_edi += 8;
        ((Object*)(r_esi + 8))->sub_00668370(r_edi);
    }
    return r_esi;
}

