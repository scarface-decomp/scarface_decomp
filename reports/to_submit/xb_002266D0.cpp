// bin: xb
// va: 0x002266D0
// what: Updates every active, visible object in its list, then runs a one-time setup once its conditions are met.
// tool: portal starter code (no AI)

// sub_002266D0 (0x002266D0, 223 bytes)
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
    virtual void vfunc_09(int);
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual bool vfunc_18();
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
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65();
    virtual void vfunc_66();
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual bool vfunc_69();
    void sub_000EA460(int, int);
};

extern "C" char DAT_003D1CB0[];
extern "C" int DAT_004879E8;
extern "C" bool DAT_00491EF1;
extern "C" bool __cdecl sub_000638A0(void);
extern "C" void __cdecl sub_000904C0(int);
extern "C" void __cdecl sub_000D7FB0(int);
extern "C" bool __cdecl sub_00164090(void);
extern "C" void __cdecl sub_001F4E40(void);
extern "C" bool __cdecl sub_00224790(int, int);
extern "C" int __cdecl sub_00242A50(void);

class Class_002266D0
{
public:
    void sub_002266D0(int a1);
    char m_pad00[0x40];
    int m_Field40; // +0x40
    char m_pad44[0x384];
    int m_Field3C8; // +0x3C8
    int m_Field3CC; // +0x3CC
    int m_Field3D0; // +0x3D0
    int m_Field3D4; // +0x3D4
};

void Class_002266D0::sub_002266D0(int a1)
{
    int r_ebx, r_edi, r_esi;

    if (DAT_00491EF1) goto L_DB;
    r_ebx = *(short*)(m_Field40 + 56);
    r_edi = 0;
    if (r_ebx <= 0) goto L_5C;
L_20:
    r_esi = *(int*)(*(int*)(m_Field40 + 48) + (((short)((unsigned short)r_edi)) * 4));
    if (((Object*)r_esi)->vfunc_69()) {
        if (*(unsigned char*)(r_esi + 30) & 1) goto L_57;
        if (((Object*)r_esi)->vfunc_18()) goto L_57;
        ((Object*)r_esi)->vfunc_09(a1);
    }
L_57:
    r_edi += 1;
    if (r_edi < r_ebx) goto L_20;
L_5C:
    r_esi = 0;
    if (sub_00164090()) {
        r_esi = 1;
    }
    sub_000D7FB0(r_esi);
    sub_001F4E40();
    if (!m_Field3C8) {
        if (!sub_000638A0()) goto L_DB;
        if (!sub_00224790((int)(&m_Field3D0), (int)(&m_Field3D4))) goto L_DB;
        m_Field3C8 = 1;
        m_Field3CC = sub_00242A50();
        sub_000904C0(1);
        ((Object*)DAT_004879E8)->sub_000EA460(1, (int)DAT_003D1CB0);
    }
L_DB:
    ;
}
