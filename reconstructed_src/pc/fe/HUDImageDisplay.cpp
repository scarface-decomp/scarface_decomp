// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/HUDImageDisplay.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 7 of 9 functions matched (77.78%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDImageDisplay::vfunc_00 (0x005C40C0, 59 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: When the event code matches, sends the looked-up result for the given argument to the attached object's handler.
// ============================================================================
// bin: pc
// va: 0x005C40C0
// what: When the event code matches, sends the looked-up result for the given argument to the attached object's handler.
// how: read
// tool: model not recorded
extern "C" int __stdcall sub_00430570(int a, int b, int c);

struct Mgr_005C40C0
{
    void* sub_00430580();
};

struct Obj_005C40C0
{
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d11();
    virtual void d10();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d31();
    virtual void d30();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d42();
    virtual void d41();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void v59(void* a);
};

struct Arg_005C40C0
{
    char m_pad00[0x8];
    int m_Field08;
};

class Class_005C40C0
{
public:
    void sub_005C40C0(int a1, Arg_005C40C0* a2);
};

void Class_005C40C0::sub_005C40C0(int a1, Arg_005C40C0* a2)
{
    if (a1 == 0xD6) {
        Obj_005C40C0* o = (Obj_005C40C0*)((char*)this - 0x64);
        o->v59((((Mgr_005C40C0*)(sub_00430570(0x94, 0, a2->m_Field08)))->sub_00430580()));
    }
}

// ============================================================================
// [VERIFIED] HUDImageDisplay::vfunc_54 (0x005C4100, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HUDImageDisplay::vfunc_54 (0x00194A10), which was matched first;
// its addresses and names were swapped for this function's.
// HUDImageDisplay::vfunc_54 (0x005C4100, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_005A3990(int);

class HUDImageDisplay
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
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54(int a1);
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60(int);
};

void HUDImageDisplay::vfunc_54(int a1)
{
    sub_005A3990(a1);
    vfunc_60(a1);
}

// ============================================================================
// [VERIFIED] HUDImageDisplay::vfunc_59 (0x005C4120, 77 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HUDImageDisplay::vfunc_59 (0x00194A30), which was matched first;
// its addresses and names were swapped for this function's.
// HUDImageDisplay::vfunc_59 (0x005C4120, 77 bytes)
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
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int);
};

class HUDImageDisplay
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
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59(int a1, int a2);
    virtual void vfunc_60();
    virtual int vfunc_61(int);
    char m_pad04[0x64];
    int m_Field68; // +0x68
    char m_pad6C[0x8];
    int m_Field74; // +0x74
    int m_Field78; // +0x78
    int m_Field7C; // +0x7C
};

void HUDImageDisplay::vfunc_59(int a1, int a2)
{
    int t1, t3;

    if (m_Field7C != -1) {
        t1 = m_Field68;
        if (!m_Field68) goto L_18;
        ((Object*)t1)->vfunc_17(0);
    }
L_18:
    t3 = vfunc_61(a1);
    m_Field68 = t3;
    if (t3) {
        m_Field7C = a1;
        m_Field78 = a2;
        m_Field74 = a2;
        if (!a2) goto L_48;
        ((Object*)t3)->vfunc_17(1);
    }
L_48:
    ;
}

// ============================================================================
// [VERIFIED] HUDImageDisplay::vfunc_60 (0x005C4170, 102 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HUDImageDisplay::vfunc_60 (0x00194A80), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x005C4170
// what: 
// tool: the portal's starter code (no AI)

// HUDImageDisplay::vfunc_60 (0x005C4170, 102 bytes)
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
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int);
};

class HUDImageDisplay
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
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60(int a1);
};

void HUDImageDisplay::vfunc_60(int a1)
{
    int r_eax, r_ecx, t1;

    r_ecx = (int)this;
    r_eax = (int)this;
    if (*(int*)(r_eax + 124) == -1) goto L_63;
    r_ecx = *(int*)(r_eax + 120);
    if (r_ecx < *(int*)(r_eax + 116)) {
        *(int*)(r_eax + 116) = r_ecx;
    }
    if (r_ecx > 0) {
        r_ecx = a1;
        *(int*)(r_eax + 116) -= *(int*)(r_ecx + 4);
    }
    r_ecx = *(int*)(r_eax + 104);
    if (!r_ecx) goto L_63;
    t1 = *(int*)(r_eax + 116);
    if (*(int*)(r_eax + 116) <= 0) {
        if (t1 == -1) goto L_56;
        *(int*)(r_eax + 124) = -1;
        *(int*)(r_eax + 116) = 0;
        *(int*)(r_eax + 120) = 0;
        r_eax = *(int*)r_ecx;
        a1 = 0;
        ((void (__stdcall*)(int))*(int*)(r_eax + 68))(a1);
        return;
    }
L_56:
    a1 = 1;
    ((Object*)r_ecx)->vfunc_17(a1);
    return;
L_63:
    ;
}

// ============================================================================
// [VERIFIED] HUDImageDisplay::vfunc_44 (0x005C42B0, 85 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Tries element activation first, then clears six sub-elements and resets two counters on the HUD element.
// ============================================================================
// bin: pc
// va: 0x005C42B0
// what: Tries element activation first, then clears six sub-elements and resets two counters on the HUD element.
// tool: claude-haiku
struct Elem {
virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16();
virtual void a17(int x);
};
struct HUDElement2 {
virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29();
virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39();
virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49();
virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59();
virtual void a60(); virtual Elem* a61(int i);
int pad[0x1c]; int f74; int f78;
bool ActivateElement(int x);
};

extern "C" bool __fastcall sub_005C42B0(HUDElement2* self, int unused, int arg) {
    if (self->ActivateElement(arg)) return true;
    for (int i = 0; i < 6; i++) {
        Elem* e = self->a61(i);
        if (e) e->a17(0);
    }
    self->f74 = 0;
    self->f78 = 0;
    return false;
}

// ============================================================================
// [VERIFIED] HUDImageDisplay::vfunc_00 (0x005C4410, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDImageDisplay::vfunc_00 (0x005C4410, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00829110[];

class HUDImageDisplay
{
public:
    virtual void* vfunc_00();
};

void* HUDImageDisplay::vfunc_00()
{
    return DAT_00829110;
}

// ============================================================================
// [VERIFIED] HUDImageDisplay::vfunc_01 (0x005C44A0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HUDImageDisplay::vfunc_01 (0x005C44A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005C4420(void);
extern "C" void __cdecl sub_0043CE70(int);

class HUDImageDisplay
{
public:
    virtual void vfunc_00();
    virtual HUDImageDisplay* vfunc_01(int a1);
};

HUDImageDisplay* HUDImageDisplay::vfunc_01(int a1)
{
    sub_005C4420();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

