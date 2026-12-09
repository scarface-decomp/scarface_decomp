// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Function4_void__ScriptObject___const_char___const_char___bool_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CScript::Function4<void, ScriptObject*, const char*, const char*, bool>::vfunc_00 (0x00526A20, 59 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Script command that gathers three numeric values and one true or false value and passes them to the stored callback.
// ============================================================================
// bin: pc
// va: 0x00526A20
// what: Script command that gathers three numeric values and one true or false value and passes them to the stored callback.
// how: read
// tool: x86-msvc71-r001 (fine-tuned local model)
// verify: python portal/verify.py reports/to_submit/pc_00526A20.cpp --va 0x00526A20 --bin pc --match 'sub_00526A20'
// origin-what: A script command: calls the function at +0x0C with argument 1 as a number, arguments 2 and 3 as numbers and argument 4 as true / false.
// origin-how: twin
// unit: same source as xb 0x0011B600 (sub_0011B600): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// origin-tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_0041FB30();
extern "C" int __cdecl sub_0041FC20();
extern "C" bool __cdecl sub_004F50D0();

class Class_00526A20 {
  public:
    void sub_00526A20(int arg0, int arg1);
    char m_pad00[0xC];                             // +0x00
    void(__cdecl *m_Field0C)(int, int, int, bool); // +0x0C
};

void Class_00526A20::sub_00526A20(int arg0, int arg1) {
    void(__cdecl * fn)(int, int, int, bool) = m_Field0C;
    int value0 = sub_0041FB30();
    int value1 = sub_0041FC20();
    int value2 = sub_0041FC20();
    bool value3 = sub_004F50D0();
    fn(value0, value1, value2, value3);
}

