// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/PauseMenuPageMain.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 7 functions matched (85.71%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PauseMenuPageMain::vfunc_00 (0x005E3D30, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenuPageMain::vfunc_00 (0x005E3D30, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082AA9C[];

class PauseMenuPageMain
{
public:
    virtual void* vfunc_00();
};

void* PauseMenuPageMain::vfunc_00()
{
    return DAT_0082AA9C;
}

// ============================================================================
// [VERIFIED] PauseMenuPageMain::vfunc_29 (0x005E3D40, 55 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Runs setup, then fills six consecutive slots with looked-up objects and returns six.
// ============================================================================
// bin: pc
// va: 0x005E3D40
// what: Runs setup, then fills six consecutive slots with looked-up objects and returns six.
// how: read
// tool: x86-msvc71-q27-auto-r001 (fine-tuned local model)
extern "C" char DAT_00758B60[];
extern "C" int __cdecl sub_00438F20(int);
extern "C" int __cdecl sub_004C0D70(int, int);
extern "C" void __cdecl sub_005E1BC0(void);

class Class_005E3D40
{
public:
    int sub_005E3D40();
};

int Class_005E3D40::sub_005E3D40()
{
    sub_005E1BC0();
    int r = 0;
    int* p = (int*)((char*)this + 0x80);
    do {
        *p = sub_00438F20(sub_004C0D70((int)DAT_00758B60, r + 1));
        r = r + 1;
        p++;
    } while (r < 6);
    return r;
}

// ============================================================================
// [VERIFIED] PauseMenuPageMain::vfunc_35 (0x005E3D80, 107 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Checks a condition, otherwise creates a helper object and starts or stops it depending on the flag.
// ============================================================================
// bin: pc
// va: 0x005E3D80
// what: Checks a condition, otherwise creates a helper object and starts or stops it depending on the flag.
// tool: claude-haiku
// sub_005E3D80 (107 bytes): thiscall, three stack args (ret 0xc); a2/a3 unused.
extern "C" int __stdcall sub_00430570(int, int, int);

struct Obj_005E3D80
{
    void sub_00430920();
    void sub_004309D0();
};

class Class_005E3D80
{
public:
    unsigned char sub_005E3D80(int a1, int a2, int a3);
    unsigned char sub_005D9EB0(int a1, int a2, int a3);
    char m_pad00[0x7c];
};

unsigned char Class_005E3D80::sub_005E3D80(int a1, int a2, int a3)
{
    if (sub_005D9EB0(a1, 0, 0)) {
        return 1;
    }
    if ((unsigned char)a1 != 0) {
        int p = (int)this ? (int)this + 0x7c : 0;
        Obj_005E3D80* o = (Obj_005E3D80*)((int (__stdcall*)(int, int, int))sub_00430570)(0xd1, p, 0);
        o->sub_00430920();
        return 0;
    }
    int p = (int)this ? (int)this + 0x7c : 0;
    Obj_005E3D80* o = (Obj_005E3D80*)((int (__stdcall*)(int, int))sub_00430570)(0xd1, p);
    o->sub_004309D0();
    return 0;
}

// ============================================================================
// [VERIFIED] PauseMenuPageMain::vfunc_45 (0x005E40F0, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as PauseMenuPageMain::vfunc_45 (0x001CC0E0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x005E40F0
// what: DeactivateElement for PauseMenuPageMain; calls sub_005E1CE0 and returns whether its result is non-zero.
// tool: Gemini 4 Neon

class PauseMenuPageMain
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
    virtual unsigned char vfunc_45(int a1);
    unsigned char sub_005E1CE0(int a1);
};

unsigned char PauseMenuPageMain::vfunc_45(int a1)
{
    return sub_005E1CE0(a1) != 0;
}

// ============================================================================
// [VERIFIED] PauseMenuPageMain::vfunc_01 (0x005E4170, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenuPageMain::vfunc_01 (0x005E4170, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005E3D10(void);
extern "C" void __cdecl sub_0043CE70(int);

class PauseMenuPageMain
{
public:
    virtual void vfunc_00();
    virtual PauseMenuPageMain* vfunc_01(int a1);
};

PauseMenuPageMain* PauseMenuPageMain::vfunc_01(int a1)
{
    sub_005E3D10();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] PauseMenuPageMain::vfunc_00 (0x005E4710, 91 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as PauseMenuPageMain::vfunc_00 (0x001CC100), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x005E4710
// what: On event 209, turns the main pause page on when the event names it, or off when it is active and another page is named.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24(int, int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24(int, int);
};

extern "C" void __fastcall sub_005E4710(char* value, int unused, int value2, int obj)
{
    int ptr;
    if (value2 == 209) {
        ptr = obj;
        if (ptr != 0) {
            ptr = *(int*)((char*)ptr + 8);
            if (ptr == *(int*)((char*)(int)value - 8)) {
                obj = 1;
                value2 = 1;
                ((VObject*)((int)value + -124))->Unk_24(value2, obj);
                return;
            }
        }
        if ((*(unsigned char*)((char*)(int)value - 0x1c) & 8) != 0) {
            obj = 1;
            value2 = 0;
            ((VObject2*)((int)value + -124))->Unk_24(value2, obj);
            return;
        }
    }
    return;
}

