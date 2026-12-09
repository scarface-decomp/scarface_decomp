// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/Pure3dObject.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 7 functions matched (85.71%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::frontend::Pure3dObject::vfunc_15 (0x00674DE0, 20 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00674DE0.cpp --va 0x00674DE0 --bin pc --match 'vfunc_15@Pure3dObject@frontend@pure3d@@|vfunc_15@Pure3dObject@frontend@pure3d@'
// bin: pc
// va: 0x00674DE0
// unit: byte twin of xb 0x0024A370 (pure3d::frontend::Pure3dObject::vfunc_15): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::frontend::Pure3dObject::vfunc_15 (Proto 0x00207B00), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::frontend::Pure3dObject::vfunc_15 (Proto 0x0024A370, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field48
{
    void sub_006608C0();
};

namespace pure3d { namespace frontend {

class Pure3dObject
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
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    char m_pad04[0x44];
    Field48 m_Field48; // +0x48
    char m_pad49[0x4B];
    unsigned char m_Field94; // +0x94
};

void Pure3dObject::vfunc_15()
{
    m_Field48.sub_006608C0();
    m_Field94 &= 247;
}

} }

// ============================================================================
// [VERIFIED] pure3d::frontend::Pure3dObject::vfunc_17 (0x00674F10, 64 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00674F10
// what: 
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// pure3d::frontend::Pure3dObject::vfunc_17 (PC 0x00674F10, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field38
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08(int, int);
};

struct Field3C
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08(int, int);
};

struct Field44
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08(int, int);
};

namespace pure3d { namespace frontend {

class Pure3dObject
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
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int a1);
    char m_pad04[0x34];
    Field38* m_Field38; // +0x38
    Field3C* m_Field3C; // +0x3C
    char m_pad40[0x4];
    Field44* m_Field44; // +0x44
};

void Pure3dObject::vfunc_17(int a1)
{
    if (m_Field44) {
        m_Field44->vfunc_08(a1, 0);
    }
    if (m_Field38) {
        m_Field38->vfunc_08(a1, 1);
    }
    if (m_Field3C) {
        m_Field3C->vfunc_08(a1, 1);
    }
}

} }

// ============================================================================
// [VERIFIED] pure3d::frontend::Pure3dObject::vfunc_11 (0x00674F60, 163 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00674F60
// tool: the portal's starter code (no AI), from the starter fixes in #286

// sub_00674F60 (PC 0x00674F60, 163 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08(float);
    virtual void vfunc_09();
    virtual void vfunc_10(int, int);
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int);
    virtual void vfunc_18(int);
    virtual void vfunc_19(int, int);
};

extern "C" float DAT_007359B0;
extern "C" float DAT_00763FFC;
extern "C" int DAT_00831688;
extern "C" void __cdecl sub_006A3070(int, int);

class Class_00674F60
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
    virtual bool vfunc_10();
    void sub_00674F60();
    int sub_006A30D0();
    char m_pad04[0x40];
    int m_Field44; // +0x44
    int m_Field48; // +0x48
    char m_pad4C[0x48];
    unsigned char m_Field94; // +0x94
};

void Class_00674F60::sub_00674F60()
{
    int local_4, r_edi, t6;
    unsigned char local_5;

    r_edi = m_Field44;
    if (r_edi) {
        ((Object*)*(int*)DAT_00831688)->vfunc_17(0);
        if (m_Field94 & 8) {
            ((Object*)*(int*)DAT_00831688)->vfunc_19(0, (int)(&m_Field48));
        }
        local_5 = vfunc_10();
        sub_006A3070((int)(&local_5), sub_006A30D0());
        t6 = *(int*)(r_edi + 12);
        if (*(int*)(r_edi + 12)) {
            local_4 = local_5;
            ((Object*)t6)->vfunc_08(DAT_00763FFC - (((float)local_4) * DAT_007359B0));
        }
        ((Object*)r_edi)->vfunc_10(0, 0);
        ((Object*)*(int*)DAT_00831688)->vfunc_18(0);
    }
}

// ============================================================================
// [VERIFIED] pure3d::frontend::Pure3dObject::vfunc_16 (0x006751A0, 119 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Converts two stored coordinates into normalized values and passes them to a helper with a constant.
// ============================================================================
// bin: pc
// va: 0x006751A0
// what: Converts two stored coordinates into normalized values and passes them to a helper with a constant.
// tool: claude-haiku
struct Self {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    char pad_04[0x40];
    char* m_44;
    void sub_006735F0(short* a, short* b);
    void sub_006750C0(int a, int b, int c);
    void sub_006751A0();
};

void Self::sub_006751A0() {
    if (m_44 == 0) return;
    short a, b;
    sub_006735F0(&a, &b);
    char* q = m_44 + 0x10;
    float fa = (float)a / (*(float*)(q + 0x10) - *(float*)(q + 4));
    float fb = (float)b / (*(float*)(q + 0x14) - *(float*)(q + 8));
    v15();
    sub_006750C0(*(int*)&fa, *(int*)&fb, 0x3f800000);
}

// ============================================================================
// [VERIFIED] pure3d::frontend::Pure3dObject::vfunc_03 (0x00675240, 43 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::frontend::Pure3dObject::vfunc_03 (Proto 0x00207F60), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::frontend::Pure3dObject::vfunc_03 (Proto 0x00675240, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00769584[];
extern "C" void __cdecl sub_006E9810(int);
extern "C" void __cdecl sub_00675140(void);

namespace pure3d { namespace frontend {

class Pure3dObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual Pure3dObject* vfunc_03(int a1);
    void sub_006735D0();
};

Pure3dObject* Pure3dObject::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_00769584;
    sub_00675140();
    sub_006735D0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

} }

// ============================================================================
// [VERIFIED] pure3d::frontend::Pure3dObject::vfunc_14 (0x00675960, 10 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00675960.cpp --va 0x00675960 --bin pc --match 'vfunc_14@Pure3dObject@frontend@pure3d@@|vfunc_14@Pure3dObject@frontend@pure3d@'
// bin: pc
// va: 0x00675960
// unit: byte twin of xb 0x0024A530 (pure3d::frontend::Pure3dObject::vfunc_14): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::frontend::Pure3dObject::vfunc_14 (Proto 0x00207CE0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::frontend::Pure3dObject::vfunc_14 (Proto 0x0024A530, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_006737C0(int);

namespace pure3d { namespace frontend {

class Pure3dObject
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
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    char m_pad04[0x40];
    int m_Field44; // +0x44
};

void Pure3dObject::vfunc_14()
{
    sub_006737C0(m_Field44);
}

} }

