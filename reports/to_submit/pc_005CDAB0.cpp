// bin: pc
// va: 0x005CDAB0
// what: Sets up the tape player HUD screen: looks up its text and sprite parts and builds its two lists of 9 and 16 entries, each with four pictures.
// tool: Claude Opus 5.5

// HUDTapePlayer::vfunc_44 (PC 0x005CDAB0, 1416 bytes)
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
    virtual void vfunc_39(int, int, int);
    int sub_00430580(int, int);
    void sub_004310C0(int, int, int);
    int sub_0058E810();
    void sub_005BA0A0(int);
    void sub_005BA440(int);
    void sub_005BA500(int, int, int);
    int sub_005BA8E0(int, int, int, int, int);
    void sub_005BC8F0(int, int);
    int sub_005C45F0();
    void sub_005C4670(int, int, int);
    void sub_005C4700(int);
    int sub_005C4710();
    void sub_005C4980(int);
    void sub_005C4CE0(int, int, int, int, int);
    void sub_005C50B0(int);
    void sub_005C5320();
    void sub_005C5ED0();
    int sub_005C60A0(int);
    int sub_005DBF70();
};

extern "C" char DAT_00751BD4[];
extern "C" char DAT_00751BF0[];
extern "C" char DAT_00754E18[];
extern "C" char DAT_00754E20[];
extern "C" char DAT_00754E3C[];
extern "C" char DAT_00754E54[];
extern "C" char DAT_00754E68[];
extern "C" char DAT_00754E78[];
extern "C" char DAT_00754E88[];
extern "C" char DAT_00754E9C[];
extern "C" char DAT_00754EB0[];
extern "C" char DAT_00754ECC[];
extern "C" char DAT_00754EE0[];
extern "C" char DAT_00754EF0[];
extern "C" char DAT_00754EFC[];
extern "C" char DAT_00754F08[];
extern "C" char DAT_00754F18[];
extern "C" char DAT_00754F28[];
extern "C" char DAT_00754F40[];
extern "C" char DAT_00754F50[];
extern "C" char DAT_00754F60[];
extern "C" char DAT_00754F70[];
extern "C" char DAT_00754F7C[];
extern "C" char DAT_00754F8C[];
extern "C" char DAT_00754F9C[];
extern "C" char DAT_00754FAC[];
extern "C" char DAT_00754FBC[];
extern "C" char DAT_00754FC8[];
extern "C" int DAT_007D5C74;
extern "C" int DAT_007D5C90;
extern "C" int DAT_007D5C94;
extern "C" int DAT_007D5C9C;
extern "C" unsigned char DAT_00828954;
extern "C" unsigned char DAT_00828956;
extern "C" int DAT_00828958;
extern "C" int DAT_00828960;
extern "C" int __cdecl sub_00430570(void);
extern "C" int __cdecl sub_00438F20(...);
extern "C" int __cdecl sub_0043CC30(int);
extern "C" int __cdecl sub_0043CE20(int, int);
extern "C" void __cdecl sub_004922D0(int, int, int, int, int);
extern "C" void __cdecl sub_004A44D0(int);
extern "C" int __cdecl sub_004C0D70(...);
extern "C" int __stdcall sub_005A3D20(int);
extern "C" void __stdcall sub_005BC8F0(int, int);

class HUDTapePlayer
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
    virtual bool vfunc_44(int a1);
};

bool HUDTapePlayer::vfunc_44(int a1)
{
    int r_eax, r_ebp, r_ebx, r_edi, r_esi, t47, t73;

    r_eax = a1;
    r_esi = (int)this;
    r_eax = sub_005A3D20(a1);
    if ((unsigned char)r_eax) {
        return true;
    }
    r_eax = ((Object*)sub_00430570())->sub_00430580(165, 0);
    if (r_eax == 1) {
        DAT_00828956 = (unsigned char)r_eax;
    }
    r_eax = sub_0043CC30(DAT_007D5C74);
    r_ebx = r_eax;
    a1 = r_ebx;
    r_eax = sub_00438F20(sub_004C0D70((int)DAT_00754FC8));
    *(int*)(r_esi + 124) = r_eax;
    r_eax = sub_00438F20(sub_004C0D70((int)DAT_00754FBC));
    *(int*)(r_esi + 128) = r_eax;
    r_eax = sub_00438F20(sub_004C0D70((int)DAT_00754FAC));
    *(int*)(r_esi + 132) = r_eax;
    r_eax = sub_00438F20(sub_004C0D70((int)DAT_00754F9C));
    *(int*)(r_esi + 136) = r_eax;
    r_eax = sub_00438F20(sub_004C0D70((int)DAT_00754F8C));
    *(int*)(r_esi + 140) = r_eax;
    r_eax = sub_00438F20(sub_004C0D70((int)DAT_00754F7C));
    *(int*)(r_esi + 144) = r_eax;
    r_eax = sub_00438F20(sub_004C0D70((int)DAT_00754F70));
    *(int*)(r_esi + 148) = r_eax;
    r_eax = sub_004C0D70((int)DAT_00754F60);
    r_eax = sub_00438F20(r_eax);
    *(int*)(r_esi + 152) = r_eax;
    r_eax = sub_00438F20(sub_004C0D70((int)DAT_00754F50));
    *(int*)(r_esi + 156) = r_eax;
    r_eax = sub_00438F20(sub_004C0D70((int)DAT_00754F40));
    *(int*)(r_esi + 160) = r_eax;
    {
        int mem = sub_0043CE20(68, a1);
        *(int*)(r_esi + 164) = mem ? (((Object*)mem)->sub_005C60A0(a1)) : 0;
    }
    {
        int mem = sub_0043CE20(40, a1);
        *(int*)(r_esi + 176) = mem ? (((Object*)mem)->sub_005C4710()) : 0;
    }
    {
        Object* list = (Object*)(*(int*)(r_esi + 164) + 20);
        for (int i = 0; i < 9; i++) {
            int mem = sub_0043CE20(68, a1);
            list->sub_005C50B0(mem ? ((Object*)mem)->sub_005BA8E0(
                sub_00438F20(sub_004C0D70((int)DAT_00754EFC, i + 1)),
                sub_00438F20(sub_004C0D70((int)DAT_00754F08, i + 1)),
                sub_00438F20(sub_004C0D70((int)DAT_00754F18, i + 1)),
                sub_00438F20(sub_004C0D70((int)DAT_00754F28, i + 1)),
                i) : 0);
        }
        ((Object*)list->sub_0058E810())->sub_005C4980(sub_00438F20((int)DAT_00754EF0));
        list->sub_005C5ED0();
        ((Object*)*(int*)(r_esi + 176))->sub_005C4CE0(sub_00438F20((int)DAT_00754ECC), sub_00438F20((int)DAT_00754EE0), ((Object*)*(int*)(r_esi + 164))->sub_005DBF70(), 9, 0);
        ((Object*)*(int*)(r_esi + 164))->sub_005C5320();
    }
    {
        int mem = sub_0043CE20(68, a1);
        *(int*)(r_esi + 168) = mem ? (((Object*)mem)->sub_005C60A0(a1)) : 0;
    }
    {
        int mem = sub_0043CE20(40, a1);
        *(int*)(r_esi + 180) = mem ? (((Object*)mem)->sub_005C4710()) : 0;
    }
    {
        Object* list = (Object*)(*(int*)(r_esi + 168) + 20);
        for (int i = 0; i < 16; i++) {
            int mem = sub_0043CE20(68, a1);
            list->sub_005C50B0(mem ? ((Object*)mem)->sub_005BA8E0(
                sub_00438F20(sub_004C0D70((int)DAT_00754E78, i + 1)),
                sub_00438F20(sub_004C0D70((int)DAT_00754E88, i + 1)),
                sub_00438F20(sub_004C0D70((int)DAT_00754E9C, i + 1)),
                sub_00438F20(sub_004C0D70((int)DAT_00754EB0, i + 1)),
                i) : 0);
        }
        ((Object*)list->sub_0058E810())->sub_005C4980(sub_00438F20((int)DAT_00754E68));
        list->sub_005C5ED0();
        ((Object*)*(int*)(r_esi + 180))->sub_005C4CE0(sub_00438F20((int)DAT_00754E3C), sub_00438F20((int)DAT_00754E54), ((Object*)*(int*)(r_esi + 168))->sub_005DBF70(), 16, 0);
        ((Object*)*(int*)(r_esi + 168))->sub_005C5320();
    }
    sub_004922D0((int)DAT_00754E20, 0, 0, 0, -1);
    ((Object*)r_esi)->sub_005BC8F0(-1, 2);
    if (DAT_00828958 == 3) {
        r_eax = DAT_007D5C94;
        if (r_eax == 13) {
            ((Object*)r_esi)->sub_005BC8F0(-1, 1);
            ((Object*)r_esi)->sub_005BA440(2);
            r_edi = 0;
            if (DAT_007D5C90 <= 0) goto L_4DF;
            do {
                ((Object*)r_esi)->sub_005BA500(1, 0, 0);
                r_edi += 1;
            } while (r_edi < DAT_007D5C90);
            goto L_4DF;
        }
        ((Object*)r_esi)->sub_005BC8F0(r_eax, 1);
        ((Object*)r_esi)->sub_005BA440(1);
        r_edi = 0;
        if (DAT_007D5C94 > 0) {
            do {
                ((Object*)r_esi)->sub_005BA500(1, 0, 0);
                r_edi += 1;
            } while (r_edi < DAT_007D5C94);
        }
        r_edi = 0;
        if (DAT_007D5C90 < 0) goto L_4DF;
        do {
            ((Object*)r_esi)->sub_005BA500(1, 0, 0);
            r_edi += 1;
        } while (r_edi <= DAT_007D5C90);
        goto L_4DF;
    }
    r_eax = DAT_007D5C9C;
    if (r_eax == 13) {
        ((Object*)r_esi)->sub_005BC8F0(-1, 1);
        ((Object*)r_esi)->sub_005BA440(2);
        goto L_4DF;
    }
    ((Object*)r_esi)->sub_005BC8F0(r_eax, 1);
    ((Object*)r_esi)->sub_005BA440(1);
    r_edi = 0;
    if (DAT_007D5C9C > 0) {
        do {
            ((Object*)r_esi)->sub_005BA500(1, 0, 0);
            r_edi += 1;
        } while (r_edi < DAT_007D5C9C);
    }
L_4DF:
    r_eax = DAT_00828960;
    ((Object*)r_esi)->sub_005BA0A0(r_eax);
    int mem5 = sub_0043CE20(76, a1);
    r_eax = mem5 ? (((Object*)mem5)->sub_005C45F0()) : 0;
    *(int*)(r_esi + 172) = r_eax;
    ((Object*)r_eax)->sub_005C4670(1, 1, 0);
    ((Object*)*(int*)(r_esi + 172))->sub_005C4700(r_esi + 104);
    if (DAT_00828954) {
        ((Object*)*(int*)(r_esi + 144))->vfunc_39((int)DAT_00751BF0, 0, 0);
    } else {
        ((Object*)*(int*)(r_esi + 144))->vfunc_39((int)DAT_00751BD4, 0, 0);
    }
    sub_004A44D0((int)DAT_00754E18);
    ((Object*)sub_00430570())->sub_004310C0(154, 0, 0);
    return false;
}
