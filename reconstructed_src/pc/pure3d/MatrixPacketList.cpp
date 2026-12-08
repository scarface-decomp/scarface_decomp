// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/MatrixPacketList.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::pddiExtInstancing::MatrixPacketList::vfunc_00 (0x00650B70, 44 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Clears the object's fields and frees it when the flag argument's low bit is set, like a destructor.
// ============================================================================
// bin: pc
// va: 0x00650B70
// what: Clears the object's fields and frees it when the flag argument's low bit is set, like a destructor.
// tool: claude-haiku
extern "C" char DAT_007676CC[];
extern "C" void __cdecl OperatorDelete(void* p);

class Base_00650B70
{
public:
    void sub_00649BD0();
};

class Mem_00650B70
{
public:
    void sub_006E8960();
};

class Class_00650B70
{
public:
    Class_00650B70* sub_00650B70(int a1);
    int m_Field00;
    int m_Field04;
};

Class_00650B70* Class_00650B70::sub_00650B70(int a1)
{
    m_Field00 = (int)DAT_007676CC;
    ((Base_00650B70*)this)->sub_00649BD0();
    ((Mem_00650B70*)&m_Field04)->sub_006E8960();
    if (a1 & 1) {
        OperatorDelete(this);
    }
    return this;
}

