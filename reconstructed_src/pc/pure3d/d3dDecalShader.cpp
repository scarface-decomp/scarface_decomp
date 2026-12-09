// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/d3dDecalShader.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::d3dDecalShader::vfunc_04 (0x00709370, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dVehicleShader::vfunc_04 (0x002829C0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00709370
// what: Returns the address of a fixed block in the game's data.
// tool: Claude Fable 5.2 (look-alike of 0x0004A760, names and addresses swapped)
// pure3d::d3dDecalShader::vfunc_04 (0x00709370, 6 bytes)
extern "C" char DAT_00769C24[];

namespace pure3d {

class d3dDecalShader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void* vfunc_04();
};

void* d3dDecalShader::vfunc_04()
{
    return DAT_00769C24;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dDecalShader::vfunc_15 (0x00709380, 171 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Updates the object's state from the argument and pushes any changed settings to its linked object through virtual calls.
// ============================================================================
// bin: pc
// va: 0x00709380
// what: Updates the object's state from the argument and pushes any changed settings to its linked object through virtual calls.
// how: read
// tool: claude-haiku
// verify: python portal/verify.py reports/to_submit/pc_00709380.cpp --va 0x00709380 --bin pc --match 'sub_00709380@Obj'
extern "C" int DAT_007ec920;
extern "C" unsigned char DAT_008315ac;

typedef void (__stdcall *FN)(void*, int, int);

struct X;

struct Obj {
    char p0[0x14];
    X* f14;
    int f18;
    void sub_00709380(int a);
    void sub_0065BE70(int a);
};

struct X {
    char p0[0x4];
    void* f4;
    char p8[0x5c - 0x8];
    unsigned char b5c;
    char p5d[0x60 - 0x5d];
    int f60;
    char p64[0x118 - 0x64];
    int f118;
};

static inline void callv(void* o, int a, int b) {
    void** vt = *(void***)o;
    ((FN)vt[57])(o, a, b);
}

void Obj::sub_00709380(int a) {
    sub_0065BE70(a);
    if (f18 == 1) {
        X* x = f14;
        if (x->b5c != 1) {
            x->b5c = 1;
            callv(x->f4, 15, 1);
        }
        if (x->b5c != 0) {
            if (x->f60 != 7) {
                x->f60 = 7;
                callv(x->f4, 0x19, DAT_007ec920);
            }
            if (x->b5c != 0 && x->f118 != 0) {
                x->f118 = 0;
                callv(x->f4, 0x18, 0);
            }
        }
    }
    X* y = f14;
    if (DAT_008315ac != 0) {
        DAT_008315ac = 0;
        callv(y->f4, 0x1d, 0);
    }
}

// ============================================================================
// [VERIFIED] pure3d::d3dDecalShader::vfunc_14 (0x00709430, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as renderer::InstanceRenderable::vfunc_10 (0x00054F90), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dDecalShader::vfunc_14 (0x00709430, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0065BC10(void);

namespace pure3d {

class d3dDecalShader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_14();
};

void d3dDecalShader::vfunc_14()
{
    sub_0065BC10();
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dDecalShader::vfunc_03 (0x00709440, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as LOSManager::LOSManagerFlowClient::vfunc_00 (0x000179C0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dDecalShader::vfunc_03 (0x00709440, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00774EA4[];
extern "C" void __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_0065B580(void);

namespace pure3d {

class d3dDecalShader
{
public:
    virtual d3dDecalShader* vfunc_03(int a1);
};

d3dDecalShader* d3dDecalShader::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_00774EA4;
    sub_0065B580();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

