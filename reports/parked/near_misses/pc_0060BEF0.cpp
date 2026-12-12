// bin: pc
// va: 0x0060BEF0
// PARKED, Claude Opus 5.5, writer run 11 (2026-12-11). 1010 bytes, same length as the game's; 23 differing lines of
// about 330 (the byte count reads 289/1010 because a few early instructions shift). Lead: renderer::RenderFlowClient.
// It sets up the object's render instance: scoped heap, `new` of the 0x154-byte instance with the position, then
// its model, flags, owner and lists.
// Help found: plain `if` blocks (not the starter's gotos) give the two epilogues, with an explicit `return;` at the
// end of the main path; the position is a local struct filled field by field (a struct copy loads through lea);
// the flag arguments are bool; `vfunc_17(vfunc_46())` shares the vtable load; the scoped heap object is 4 bytes;
// the pointer for sub_004AD1B0 is taken before the `if (m_FieldC8)`.
// Left: (1) at +0xE5 the game loads m_FieldC8 into ecx before extracting bit 25 of +0x170 (ours after, so other
// registers); (2) at +0x118 the game keeps a dead `add eax, 0x134` (an inline accessor returning a reference did not
// reproduce it); (3) the register for four global loads at +0x220..+0x265; (4) +0x2C4 load order.
// what: 
// tool: 

// sub_0060BEF0 (PC 0x0060BEF0, 1010 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 2 object(s) with destructors (reports/eh_frames_pc.json).

struct FieldC8
{
    void sub_004ACCF0(int);
    void sub_004ACD20(int);
    void sub_004ACD30(int);
    void sub_004ACD60();
    int sub_004ACDE0();
    int sub_004ACDF0();
    void sub_004ACF70(bool);
    void sub_004ACF90(bool);
    void sub_004AD0D0(int);
    void sub_004AD1B0(int);
    void sub_004ADEC0(int);
    void sub_004AE1B0(bool);
    void sub_004AED60(int, int);
    void sub_004AED70(bool);
};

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
    virtual void vfunc_29(int);
    void sub_004ACBF0();
    void sub_004ACC70(int);
    void sub_004AEF00();
    void sub_004AF6B0(int);
    void sub_004BF5B0(int);
    void sub_006C8230(int);
};

// ScopedHeap, written under the name that carries its destructor's address
class Class_0043C730
{
public:
    Class_0043C730(int a1) { sub_0043C710(a1); }
    void sub_0043C710(int);
    ~Class_0043C730();
    char m_pad00[0x4];
};

extern "C" float DAT_0072F994;
extern "C" char DAT_0073A638[];
extern "C" int DAT_007C6480;
extern "C" int DAT_007DDA00;
struct PendingEntry
{
    int m_Id;
    bool m_Pending;
};
extern "C" PendingEntry DAT_0082C8B8[];
extern "C" int DAT_0082CBA0;
extern "C" unsigned char DAT_0082CBA8;
extern "C" int DAT_0082CBAC;
extern "C" int DAT_0082CBC0;
void __cdecl sub_004227A0(int, int, int);
int __cdecl sub_00427230(int, int);
int __cdecl sub_0042A180(void);
void __cdecl sub_0043CE70(int);
int __cdecl sub_00443A00(int);
void __cdecl sub_00492520(int, int, int);
int __cdecl sub_004ACCB0(int);

class Class_004ACCD0
{
public:
    static void* operator new(unsigned int n) { return (void*)sub_004ACCB0(n); }
    static void operator delete(void* p);
};

class Class_004AE3C0 : public Class_004ACCD0
{
public:
    Class_004AE3C0(int);
    char m_pad00[0x154];
};

struct Vector3
{
    int x, y, z;
};

struct Flags170
{
    char m_pad00[0x170];
    unsigned int : 25;
    unsigned int m_Bit25 : 1;
};

class Class_0060BEF0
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
    virtual void vfunc_17(int);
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
    virtual int vfunc_46();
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
    virtual void vfunc_69();
    void sub_0060BEF0();
    void sub_0060A400();
    void sub_0060A450();
    void sub_0060A880(int, int);
    void sub_0060AAB0(int);
    char m_pad04[0xC];
    int m_Field10; // +0x10
    char m_pad14[0x20];
    int m_Field34; // +0x34
    char m_pad38[0x70];
    int m_FieldA8; // +0xA8
    char m_padAC[0x14];
    int m_FieldC0; // +0xC0
    int m_FieldC4; // +0xC4
    FieldC8* m_FieldC8; // +0xC8
    int m_FieldCC; // +0xCC
    char m_padD0[0xC];
    int m_FieldDC; // +0xDC
    char m_padE0[0x30];
    int m_Field110; // +0x110
    int m_Field114; // +0x114
    int m_Field118; // +0x118
    int m_Field11C; // +0x11C
    char m_pad120[0x8];
    unsigned char m_Field128; // +0x128
    unsigned char : 5;
    unsigned char m_Field129_bit5 : 1; // +0x129, bit 5
};

void Class_0060BEF0::sub_0060BEF0()
{
    int local_20[2], r_eax, r_ebp, t3, t5, t15, t47, t56;

    Class_0043C730 heap(DAT_007C6480);
    if (m_Field128 & 2) {
        sub_0060AAB0(1);
    }
    r_eax = sub_00443A00(m_FieldC0);
    if (r_eax && *(unsigned char*)(r_eax + 34)) {
    Vector3 position;
    position.x = m_Field110;
    position.y = m_Field114;
    position.z = m_Field118;
    m_FieldC8 = (FieldC8*)(new Class_004AE3C0((int)&position));
    if (m_FieldC8) {
    DAT_0082CBA0 += 1;
    r_eax = m_FieldC0;
    r_eax = sub_00443A00(r_eax);
    r_eax += 36;
    m_FieldC8->sub_004ACCF0(r_eax);
    r_eax = sub_00443A00(m_FieldC0);
    m_FieldC8->sub_004ACF90(((Flags170*)r_eax)->m_Bit25);
    r_eax = m_FieldC0;
    r_eax = sub_00443A00(r_eax);
    t15 = *(int*)(r_eax + 308);
    r_eax += 308;
    r_eax = sub_00443A00(t15);
    if (r_eax) {
        r_eax += 36;
        m_FieldC8->sub_004ACD20(r_eax);
    }
    m_FieldC8->sub_004ACF70(m_Field129_bit5);
    m_FieldC8->sub_004AD0D0((int)this);
    r_eax = (int)(&m_FieldA8);
    m_FieldC8->sub_004ACD30((int)(&m_FieldA8));
    r_ebp = (int)(&m_Field34);
    m_FieldC8->sub_004ADEC0((int)(&m_Field34));
    ((Object*)((int)(&local_20[0])))->sub_004ACBF0();
    r_eax = (int)(&m_FieldCC);
    local_20[1] = m_FieldDC;
    local_20[0] = (int)this;
    m_FieldC8->sub_004AED60((int)(&m_FieldCC), (int)(&local_20[0]));
    r_eax = m_FieldC4;
    if (r_eax > 0) {
        ((Object*)((int)m_FieldC8 + 196))->sub_004ACC70(r_eax);
    }
    vfunc_17(vfunc_46());
    m_FieldC8->sub_004AED70(m_Field128 >> 7);
    m_FieldC8->sub_004AE1B0(((unsigned char)(m_Field128 >> 6)) & 1);
    r_eax = m_FieldC0;
    r_eax = sub_00443A00(r_eax);
    if (*(unsigned char*)(r_eax + 304)) {
        r_eax = sub_00443A00(DAT_0082CBC0);
        if (!r_eax) {
            r_eax = sub_00427230(DAT_007DDA00, r_eax);
            ((Object*)(int)&DAT_0082CBC0)->sub_004BF5B0(r_eax);
        }
        r_eax = DAT_0082CBC0;
        r_eax = sub_00443A00(r_eax);
        if (!r_eax) goto L_27C;
        r_eax = sub_00443A00(DAT_0082CBC0);
        ((Object*)r_eax)->vfunc_29((int)this);
    }
L_27C:
    m_Field128 |= 2;
    sub_0060A450();
    if (!DAT_0082CBA8) {
        sub_00492520((int)this, 1, (int)DAT_0073A638);
    } else {
        DAT_0082C8B8[DAT_0082CBAC].m_Pending = true;
        DAT_0082C8B8[DAT_0082CBAC].m_Id = m_Field10;
        DAT_0082CBAC++;
    }
    r_eax = (int)m_FieldC8;
    r_eax = *(int*)(r_eax + 208);
    sub_004227A0(r_eax, r_ebp, (int)(&position));
    m_FieldC8->sub_004ACD60();
    vfunc_69();
    t47 = m_Field11C;
    if (!m_Field11C) goto L_3AE;
    if (*(float*)(t47 + 12) > DAT_0072F994) {
        r_eax = *(int*)(t47 + 16);
        sub_0060A880(*(int*)(t47 + 12), r_eax);
    }
    if (*(unsigned char*)(m_Field11C + 20)) {
        int target = m_Field11C + 24;
        if (m_FieldC8) {
            sub_0060A400();
            m_FieldC8->sub_004AD1B0(target);
        }
        r_eax = m_FieldC8->sub_004ACDF0();
        if (!((unsigned char)r_eax)) goto L_377;
        r_eax = m_FieldC8->sub_004ACDE0();
        ((Object*)r_eax)->sub_006C8230(m_Field11C + 36);
    }
L_377:
    r_eax = m_Field11C;
    ((Object*)sub_0042A180())->sub_004AF6B0(r_eax);
    t56 = m_Field11C;
    if (m_Field11C) {
        ((Object*)t56)->sub_004AEF00();
        sub_0043CE70(t56);
    }
    m_Field11C = 0;
L_3AE:
    return;
    }
    }
}
