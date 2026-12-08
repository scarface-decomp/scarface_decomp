// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/GenericCharacterCamera.cpp (9 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 9 of 11 functions matched (81.82%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GenericCharacterCamera::vfunc_00 (0x00563290, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// GenericCharacterCamera::vfunc_00 (0x00563290, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00825490[];

class GenericCharacterCamera
{
public:
    virtual void* vfunc_00();
};

void* GenericCharacterCamera::vfunc_00()
{
    return DAT_00825490;
}

// ============================================================================
// [VERIFIED] GenericCharacterCamera::vfunc_43 (0x00563370, 71 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Stores two looked-up values and clears three flags, then returns false.
// ============================================================================
// bin: pc
// va: 0x00563370
// what: Stores two looked-up values and clears three flags, then returns false.
// tool: claude-haiku
extern "C" void __cdecl sub_00561F30(int a, int* out);

struct Obj {
  bool sub_00563370(int a1) throw(...);
};

extern "C" bool __fastcall sub_00563370(char* self, int dummy, int a1) {
  int L[3];
  sub_00561F30(a1, L);
  *(int*)(self + 0x1e8) = L[1];
  *(int*)(self + 0x1ec) = L[2];
  bool f = false;
  *(unsigned char*)(self + 0x235) = f;
  *(unsigned char*)(self + 0x236) = f;
  *(unsigned char*)(self + 0x237) = f;
  return false;
}

// ============================================================================
// [VERIFIED] GenericCharacterCamera::vfunc_41 (0x005633C0, 7 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GenericCharacterCamera::vfunc_39 (Proto 0x001392A0), which was matched first;
// its addresses and names were swapped for this function's.
// GenericCharacterCamera::vfunc_41 (Proto 0x005633C0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GenericCharacterCamera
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
    virtual bool vfunc_41();
    char m_pad04[0x2A0];
    bool m_Field2A4; // +0x2A4
};

bool GenericCharacterCamera::vfunc_41()
{
    return m_Field2A4;
}

// ============================================================================
// [VERIFIED] GenericCharacterCamera::vfunc_44 (0x005633D0, 33 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GenericCharacterCamera::vfunc_44 (0x00154600), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x005633D0
// what: Returns a copy of the three-number vector at +0x270.
// tool: Claude Opus 5.5 (generated from the shape 'return a vector field', checked on decomp.me preset 266 by example)
struct Vector_005633D0 { float x, y, z; };

class Class_005633D0
{
public:
    Vector_005633D0 sub_005633D0();
    char m_pad00[0x270];
    Vector_005633D0 m_Field270; // +0x270
};

Vector_005633D0 Class_005633D0::sub_005633D0()
{
    return m_Field270;
}

// ============================================================================
// [VERIFIED] GenericCharacterCamera::vfunc_01 (0x00563550, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// GenericCharacterCamera::vfunc_01 (0x00563550, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00563280(void);
extern "C" void __cdecl sub_0043CE70(int);

class GenericCharacterCamera
{
public:
    virtual void vfunc_00();
    virtual GenericCharacterCamera* vfunc_01(int a1);
};

GenericCharacterCamera* GenericCharacterCamera::vfunc_01(int a1)
{
    sub_00563280();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] GenericCharacterCamera::vfunc_04 (0x00564D50, 71 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Updates a sub-object with a scaled value and forwards a value to a virtual handler.
// ============================================================================
// bin: pc
// va: 0x00564D50
// what: Updates a sub-object with a scaled value and forwards a value to a virtual handler.
// tool: claude-haiku
extern "C" float DAT_0072f3c8;

struct Dummy_1540 { void sub_00561540(int a); };
struct Dummy_BF5B0 { void sub_004BF5B0(int a); };

class VT40 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(int a);
};

class sub_00564D50_Obj {
public:
    void sub_00564D50(int a1);
};

void sub_00564D50_Obj::sub_00564D50(int a1)
{
    char* s = (char*)this;
    ((Dummy_1540*)this)->sub_00561540(a1);
    ((Dummy_BF5B0*)(s + 0x28c))->sub_004BF5B0(0);
    int v = *(int*)(s + 0x288);
    ((VT40*)this)->v39(v);
    float f = *(float volatile*)(s + 0xd4) * DAT_0072f3c8;
    *(float volatile*)(s + 0x248) = f;
    *(float volatile*)(s + 0x1ec) = f;
}

// ============================================================================
// [VERIFIED] GenericCharacterCamera::vfunc_38 (0x00564F10, 22 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GenericCharacterCamera::vfunc_38 (0x00155690), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00564F10
// what: Says whether sub_00443A00 gives a nonzero result for the value at +0x28C.
// tool: Claude Opus 5.5 (generated from the shape 'call with a field, nonzero', checked on decomp.me preset 266 by example)
extern "C" int __cdecl sub_00443A00(int value);

class Class_00564F10
{
public:
    int sub_00564F10();
    char m_pad00[0x28C];
    int m_Field28C; // +0x28C
};

int Class_00564F10::sub_00564F10()
{
    return sub_00443A00(m_Field28C) != 0;
}

// ============================================================================
// [VERIFIED] GenericCharacterCamera::vfunc_37 (0x00565640, 110 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Updates a stored target and forwards a looked-up value to a sub-object, marking a flag if the target changed.
// ============================================================================
// bin: pc
// va: 0x00565640
// what: Updates a stored target and forwards a looked-up value to a sub-object, marking a flag if the target changed.
// tool: claude-haiku
struct Rec_00565640 {
    char pad0[0x10];
    int m10;
};

class Mid_00565640 {
public:
    int dummy;
};

class Inner_00565640 {
public:
    void sub_004BF5B0(Mid_00565640* p);
};

extern "C" Rec_00565640* sub_00443A00(int a);
extern "C" int sub_00443A30(int a, int b);
extern "C" Mid_00565640* sub_007027CC(int a, int b, char* c, char* d, int e);
extern "C" char DAT_007b8c70[];
extern "C" char DAT_007bc520[];

class Obj_00565640 {
public:
    void sub_00565640(int a1);
    void sub_00561500(int a1);
    char pad0[0x88];
    int m88;
    char pad1[0xac - 0x8c];
    Inner_00565640 mac;
    char pad2[0x2a3 - 0xad];
    unsigned char m2a3;
};

void Obj_00565640::sub_00565640(int a1) {
    Rec_00565640* p = sub_00443A00(m88);
    if (p == 0 || a1 != sub_00443A00(m88)->m10) {
        m2a3 = 1;
    }
    int r = sub_00443A30(a1, 0);
    Mid_00565640* mid = sub_007027CC(r, 0, DAT_007b8c70, DAT_007bc520, 0);
    mac.sub_004BF5B0(mid);
    sub_00561500(a1);
}

// ============================================================================
// [VERIFIED] GenericCharacterCamera::vfunc_39 (0x005656B0, 174 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005656B0.cpp --va 0x005656B0 --bin pc --match 'vfunc_39@GenericCharacterCamera@@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005656B0
// unit: same source as xb 0x00155DA0 (GenericCharacterCamera::vfunc_39): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: zillithegreat (gemini-3.8-flash) (the xb match), carried over by port_twins.py

// GenericCharacterCamera::vfunc_39 (0x00155DA0, 175 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field28C
{
    void sub_004BF5B0(int);
};

extern "C" char DAT_007B8C70[];
extern "C" char DAT_007B8C8C[];
extern "C" int __cdecl sub_00443A00(int);
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

class GenericCharacterCamera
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
    virtual void vfunc_39(int a1);
    char m_pad04[0xC];
    int m_Field10; // +0x10
    char m_pad14[0x221];
    bool m_Field235; // +0x235
    char m_pad236[0x1];
    bool m_Field237; // +0x237
    int m_Field238; // +0x238
    int m_Field23C; // +0x23C
    int m_Field240; // +0x240
    char m_pad244[0x44];
    int m_Field288; // +0x288
    Field28C m_Field28C; // +0x28C
    char m_pad28D[0x16];
    bool m_Field2A3; // +0x2A3
};

void GenericCharacterCamera::vfunc_39(int a1)
{
    int t1, t5;

    t1 = sub_00443A00(a1);
    if (t1) {
        if (a1 == m_Field10) goto L_4C;
        if (!sub_007027CC(t1, 0, (int)DAT_007B8C70, (int)DAT_007B8C8C, 0)) goto L_4C;
        m_Field288 = a1;
        m_Field28C.sub_004BF5B0(t1);
        goto L_56;
    }
L_4C:
    m_Field288 = 0;
L_56:
    t5 = sub_00443A00(*(int*)((char*)this + 0x28C));
    if (!m_Field237) {
        if (!t5) goto L_A2;
        m_Field235 = true;
        m_Field238 = *(int*)(t5 + 84);
        m_Field23C = *(int*)(t5 + 88);
        m_Field240 = *(int*)(t5 + 92);
        { bool* q = &m_Field2A3; *q = true; }
        return;
    }
L_A2:
    m_Field2A3 = true;
}

