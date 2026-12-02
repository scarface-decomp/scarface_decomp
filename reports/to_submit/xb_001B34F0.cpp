// bin: xb
// va: 0x001B34F0
// what: Unless an earlier check takes the input, releases its two held objects, clears several flags and returns false.
// tool: portal starter code (no AI)

// EmpireHUD::vfunc_45 (0x001B34F0, 174 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
    void sub_001A7AD0(int);
};

extern "C" char DAT_003BE4B8[];
extern "C" char DAT_003BFA94[];
extern "C" char DAT_003C0978[];
extern "C" int DAT_0048C23C;
extern "C" int DAT_0048C898;
extern "C" void __cdecl sub_000702E0(int, int, int, int, int);
extern "C" void __cdecl sub_000802E0(int);

class EmpireHUD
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
    virtual bool vfunc_45(int a1);
    bool sub_00193D50(int);
    char m_pad04[0x68];
    int m_Field6C; // +0x6C
    int m_Field70; // +0x70
    char m_pad74[0x4];
    int m_Field78; // +0x78
    unsigned char m_Field7C; // +0x7C
    unsigned char m_Field7D; // +0x7D
};

bool EmpireHUD::vfunc_45(int a1)
{
    int r_ebx, t3, t5;

    if (m_Field78 == -1) {
        *(unsigned char*)(DAT_0048C23C + 89) &= 223;
    }
    if (sub_00193D50(a1)) {
        return true;
    }
    r_ebx = 0;
    ((Object*)DAT_0048C898)->sub_001A7AD0(0);
    *(bool*)(DAT_0048C898 + 356) = false;
    t3 = m_Field6C;
    if (m_Field6C) {
        ((Object*)t3)->vfunc_00(1);
        m_Field6C = 0;
    }
    t5 = m_Field70;
    if (m_Field70 != r_ebx) {
        ((Object*)t5)->vfunc_00(1);
        m_Field70 = r_ebx;
    }
    sub_000702E0((int)DAT_003C0978, r_ebx, r_ebx, r_ebx, -1);
    if (m_Field78 == -1) {
        if (m_Field7C == ((unsigned char)r_ebx)) {
            sub_000802E0((int)DAT_003BE4B8);
        }
        m_Field7C = (unsigned char)r_ebx;
        sub_000702E0((int)DAT_003BFA94, r_ebx, r_ebx, r_ebx, -1);
    }
    m_Field7D = (unsigned char)r_ebx;
    return false;
}
