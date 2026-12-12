// verify: python portal/verify.py reports/to_submit/pc_005A7C00.cpp --va 0x005A7C00 --bin pc --match '??0Class_005A7C00@@'
// bin: pc
// va: 0x005A7C00
// Matched with SPEC-068 (two loops; the second sets the result and the wind-up pointer in one body), Claude (writing session), 2026-12-12.
// --match '??0Class_005A7C00@@'. A HUD element's constructor (base 0x005A4720, the frame's one clean-up):
// sets its defaults, fills an array of eleven 72-byte entries (an id, four text fields copied with
// sub_006DE9B0, a short) and clears six 48-byte text fields.
// Right: everything but one push. The entries are built as temporaries and copied (rep movsd); the
// default constructor is the same inline constructor with default arguments; writing the three runs of
// equal stores (+0x8C, +0xEC, +0xAC) as loops puts every store where the game has it.
// Left: the game pushes the first text clear's size (push 0x30) right after `mov eax, 4`, before the four
// stores of 4; ours pushes it after them. Tried: every order of the five statements there, chained
// assignment, a counter variable, a descending loop, bitfields for +0x54D, an inline text-field setter.
// what: Builds the intimidation screen: its parts, meter values, the eleven type entries and the text fields.
// how: clean room, written from docs/cleanroom/SPEC-068-intimidation-hud-constructor-near-miss-0x005A7C00.md and the parked file
// tool: claude-opus-5-5

// sub_005A7C00 (PC 0x005A7C00, 1797 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).
// Note: edi is not known here (left as 0).
// Note: esi is not known here (left as 0).

class Class_004BF590
{
public:
    Class_004BF590(int);
    int m_Field00;
};

extern "C" char DAT_0072FC64[];
extern "C" char DAT_0073894C[];
extern "C" char DAT_00740B88[];
extern "C" char DAT_0074EBF8[];
extern "C" char DAT_0074EC08[];
extern "C" char DAT_0074EC18[];
extern "C" char DAT_0074EC24[];
extern "C" char DAT_0074EC38[];
extern "C" char DAT_0074EC44[];
extern "C" char DAT_0074EC58[];
extern "C" char DAT_0074EC68[];
extern "C" char DAT_0074EC70[];
extern "C" char DAT_0074EC80[];
extern "C" char DAT_0074EC8C[];
extern "C" char DAT_0074EC98[];
extern "C" char DAT_0074ECA4[];
extern "C" char DAT_0074ECAC[];
extern "C" char DAT_0074ECBC[];
extern "C" char DAT_0074ECC8[];
extern "C" char DAT_0074ECD0[];
extern "C" char DAT_0074ECDC[];
extern "C" char DAT_0074ECE4[];
extern "C" char DAT_0074ECF4[];
extern "C" char DAT_0074ED00[];
extern "C" char DAT_0074ED0C[];
extern "C" char DAT_0074ED14[];
extern "C" char DAT_0074ED20[];
extern "C" char DAT_0074ED28[];
extern "C" char DAT_0074ED38[];
extern "C" char DAT_0074ED44[];
extern "C" char DAT_0074ED4C[];
extern "C" char DAT_0074ED5C[];
extern "C" char DAT_0074ED6C[];
char* __cdecl sub_006DE9B0(char*, const char*, int);

class __declspec(novtable) Class_005A4720
{
public:
    Class_005A4720(int a1, int a2) { sub_005A37F0(a1, a2); }
    void sub_005A37F0(int, int);
    ~Class_005A4720();
    virtual void vfunc_00();
};

struct ListEntry
{
    ListEntry(int id = -1, const char* a = DAT_0072FC64, unsigned short e = 0, const char* b = DAT_0072FC64, const char* c = DAT_0072FC64, const char* d = DAT_0072FC64)
    {
        m_Id = id;
        sub_006DE9B0(m_Text04, a, 10);
        m_Field46 = e;
        sub_006DE9B0(m_Text0E, b, 16);
        sub_006DE9B0(m_Text1E, c, 20);
        sub_006DE9B0(m_Text32, d, 20);
    }
    int m_Id;
    char m_Text04[10];
    char m_Text0E[16];
    char m_Text1E[20];
    char m_Text32[20];
    unsigned short m_Field46;
};

class Class_005A7C00 : public Class_005A4720
{
public:
    Class_005A7C00(int a1, int a2);
    virtual void vfunc_00();
    char m_pad04[0x60];
    int m_Field64;
    int m_Field68;
    int m_Field6C;
    int m_Field70;
    int m_Field74;
    int m_Field78;
    int m_Field7C;
    int m_Field80;
    int m_Field84;
    int m_Field88;
    int m_Field8C[3];
    int m_Field98;
    int m_Field9C;
    int m_FieldA0;
    int m_FieldA4;
    int m_FieldA8;
    int m_FieldAC[4];
    int m_FieldBC;
    unsigned char m_FieldC0;
    unsigned char m_FieldC1;
    unsigned char m_FieldC2;
    bool m_FieldC3;
    bool m_FieldC4;
    int m_FieldC8;
    int m_FieldCC;
    int m_FieldD0;
    unsigned short m_FieldD4;
    unsigned short m_FieldD6;
    unsigned short m_FieldD8;
    unsigned short m_FieldDA;
    unsigned short m_FieldDC;
    unsigned short m_FieldDE;
    unsigned short m_FieldE0;
    unsigned short m_FieldE2;
    unsigned short m_FieldE4;
    unsigned short m_FieldE6;
    int m_FieldE8;
    int m_FieldEC[4];
    ListEntry m_Entries[11];
    int m_Field414;
    int m_Field418;
    float m_Field41C;
    int m_Field420;
    int m_Field424;
    char m_Text428[48];
    char m_Text458[48];
    char m_Text488[48];
    Class_004BF590 m_Field4B8;
    char m_Text4BC[48];
    char m_Text4EC[48];
    char m_Text51C[48];
    unsigned char m_Field54C;
    unsigned char m_Field54D;
};

Class_005A7C00::Class_005A7C00(int a1, int a2)
    : Class_005A4720(a1, a2),
      m_Field64(0), m_Field68(0), m_Field6C(0), m_Field70(0), m_Field74(0), m_Field78(0), m_Field7C(0),
      m_Field80(0), m_Field84(0), m_Field88(0), m_Field98(0), m_Field9C(0), m_FieldA0(0), m_FieldA4(0),
      m_FieldA8(0), m_FieldBC(0), m_FieldC0(180), m_FieldC1(180), m_FieldC2(120), m_FieldC3(false),
      m_FieldC4(false), m_FieldC8(-1), m_FieldCC(6), m_FieldD0(5), m_FieldD4(0), m_FieldD6(0), m_FieldD8(0),
      m_FieldDA(0), m_FieldDC(0), m_FieldDE(0), m_FieldE0(80), m_FieldE2(160), m_FieldE4(80), m_FieldE6(32),
      m_FieldE8(0), m_Field414(0), m_Field418(0), m_Field41C(900.0f), m_Field420(0), m_Field424(0),
      m_Field4B8(0)
{
    m_Field54D &= 252;
    m_Field54C = 0;
    const short boxCount = 3;
    for (int j = 0; j < boxCount; j++)
        m_Field8C[j] = 0;
    const short resultCount = 4;
    for (int i = 0; i < resultCount; i++) {
        m_FieldEC[i] = 4;
        m_FieldAC[i] = 0;
    }
    sub_006DE9B0(m_Text428, DAT_0072FC64, 48);
    sub_006DE9B0(m_Text458, DAT_0072FC64, 48);
    sub_006DE9B0(m_Text488, DAT_0072FC64, 48);
    sub_006DE9B0(m_Text4BC, DAT_0072FC64, 48);
    sub_006DE9B0(m_Text4EC, DAT_0072FC64, 48);
    sub_006DE9B0(m_Text51C, DAT_0072FC64, 48);
    m_Entries[0] = ListEntry(0, DAT_0074ED6C, 0, DAT_0074ED5C, DAT_0074ED4C, DAT_0074ED44);
    m_Entries[1] = ListEntry(1, DAT_0074ED38, 1, DAT_0074ED28, DAT_0074ED4C, DAT_0074ED20);
    m_Entries[2] = ListEntry(2, DAT_0074ED14, 2, DAT_0074ED28, DAT_0074ED4C, DAT_0074ED0C);
    m_Entries[3] = ListEntry(3, DAT_00740B88, 3, DAT_0074ED00, DAT_0074ECF4, DAT_0074ECE4);
    m_Entries[4] = ListEntry(4, DAT_0074ECDC, 4, DAT_0074ECD0, DAT_0072FC64, DAT_0074ECE4);
    m_Entries[5] = ListEntry(5, DAT_0074ECC8, 5, DAT_0074ECBC, DAT_0074ECF4, DAT_0074ECAC);
    m_Entries[6] = ListEntry(6, DAT_0074ECA4, 6, DAT_0074EC98, DAT_0074EC8C, DAT_0074ECAC);
    m_Entries[7] = ListEntry(7, DAT_0074EC80, 6, DAT_0074EC70, DAT_0074ECF4, DAT_0074ECAC);
    m_Entries[8] = ListEntry(8, DAT_0074EC68, 0, DAT_0074EC58, DAT_0072FC64, DAT_0074EC44);
    m_Entries[9] = ListEntry(9, DAT_0073894C, 5, DAT_0074EC38, DAT_0072FC64, DAT_0074EC24);
    m_Entries[10] = ListEntry(10, DAT_0074EC18, 0, DAT_0074EC08, DAT_0074EBF8, DAT_0074ECAC);
}
