// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/DriveManager.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] DriveManager::vfunc_00 (0x0047BDE0, 115 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Updates a stored state value after checking it, notifying a manager when the value changes.
// ============================================================================
// bin: pc
// va: 0x0047BDE0
// what: Updates a stored state value after checking it, notifying a manager when the value changes.
// tool: claude-haiku
extern "C" char DAT_00738A14[];
extern "C" void* DAT_0072F1F8;
extern "C" unsigned char* DAT_0082A2A8;
extern "C" int __stdcall sub_00430570(int, int, int);

class CMgr_X { public: void sub_004310C0(); };

class Scar_X {
public:
    bool sub_0047BDE0(int a1, int a2, int a3, int a4, int a5);
    char pad_000[0x238];
    int m_238;
};

bool Scar_X::sub_0047BDE0(int a1, int a2, int a3, int a4, int a5) {
    int r = ((int(__cdecl*)(int, char*, int))DAT_0072F1F8)(a4, DAT_00738A14, 9);
    if (!r) return false;
    if (a1 == 0) {
        m_238 = a1;
        return true;
    }
    if (a1 == 1) return false;
    if (m_238 != a1) {
        unsigned char* p = DAT_0082A2A8;
        if (p && !(p[0x60] & 8)) {
            m_238 = a1;
            int x = sub_00430570(0xe1, a1, 0);
            ((CMgr_X*)x)->sub_004310C0();
        }
    }
    return true;
}

// ============================================================================
// [VERIFIED] DriveManager::vfunc_01 (0x0047C360, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// DriveManager::vfunc_01 (0x0047C360, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0047BFB0(void);
extern "C" void __cdecl sub_0043CE70(int);

class DriveManager
{
public:
    virtual void vfunc_00();
    virtual DriveManager* vfunc_01(int a1);
};

DriveManager* DriveManager::vfunc_01(int a1)
{
    sub_0047BFB0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

