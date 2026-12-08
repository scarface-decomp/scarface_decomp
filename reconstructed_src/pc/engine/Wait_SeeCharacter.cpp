// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Wait_SeeCharacter.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_SeeCharacter::vfunc_01 (0x00547510, 42 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns true when a stored lookup value for the object is above the threshold of minus 3000.
// ============================================================================
// bin: pc
// va: 0x00547510
// what: Returns true when a stored lookup value for the object is above the threshold of minus 3000.
// tool: claude-haiku
class Obj_00574010 { public: int sub_00574010(); };
class Obj_00501850 { public: int sub_00501850(int n); };

class Class_00547510
{
public:
    bool sub_00547510(int a1, int a2);
    char m_pad00[0xC];
    int m_Field0C;
};

bool Class_00547510::sub_00547510(int a1, int a2)
{
    bool r = false;
    int t = ((Obj_00574010*)a2)->sub_00574010();
    int v = ((Obj_00501850*)t)->sub_00501850(m_Field0C);
    if (v > -3000) {
        r = true;
    }
    return r;
}

