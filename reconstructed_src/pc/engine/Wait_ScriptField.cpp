// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Wait_ScriptField.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_ScriptField::vfunc_01 (0x005474A0, 68 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns true when a name looked up for this entry is non-empty and not on the excluded list.
// ============================================================================
// bin: pc
// va: 0x005474A0
// what: Returns true when a name looked up for this entry is non-empty and not on the excluded list.
// how: read
// tool: gemini-4 (high effort)
extern "C" bool __cdecl IsNonEmptyNonExcludedName(const char* name);
extern "C" struct Handle* __cdecl sub_00443A00(int a1);

struct Handle
{
    const char* sub_00444130(int a1, int a2);
};

class Class_005474A0
{
public:
    bool sub_005474A0(int a1, Handle* a2);
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

bool Class_005474A0::sub_005474A0(int a1, Handle* a2)
{
    bool found = false;
    int value = m_Field10;
    Handle* handle;
    if (value == -1) {
        handle = a2;
    } else {
        handle = sub_00443A00(value);
    }
    if (handle) {
        if (IsNonEmptyNonExcludedName(handle->sub_00444130(m_Field0C, 0))) {
            found = true;
        }
    }
    return found;
}

