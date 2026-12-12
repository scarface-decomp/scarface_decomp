// bin: pc
// va: 0x00573870
// PARKED at 949/1059 bytes (/G7), Claude Opus 5.5, writer run 11 (2026-12-11). CharacterObject::CharacterObject
// (names.json). Shape: base InventoryOwner (novtable, inline constructor calling 0x005803E0), members in the
// initializer list in rising order, the body from +0x424 on. Help found: members whose constructor takes an argument
// are real out-of-line constructors (Class_<ctor>_and_<dtor>), so the argument is pushed before `lea ecx`; the one at
// +0x154 is the other way round (inline wrapper). The two six-entry arrays at +0x3D8/+0x3F0 are cleared in one loop
// (from 877 to 949). The string at +0x130 is assigned from a temporary at the end (state 11).
// Left: (1) the game stores +0xE4/+0xE8 right after the +0xBC member's constructor, ours after `or eax,-1`/`lea edi`;
// putting them in that member's inline constructor stores through edi instead (worse); (2) `or ebp,-1` (for +0x410,
// +0x418) is hoisted to after the last constructor in ours; (3) the +0x41C store comes after the +0x424 `and` in ours,
// also with it moved into the body.
// what: 
// tool: 


class Class_00668440_and_005E1BB0
{
public:
    Class_00668440_and_005E1BB0() { sub_00409CE0(); }
    Class_00668440_and_005E1BB0(int);
    ~Class_00668440_and_005E1BB0();
    Class_00668440_and_005E1BB0& operator=(const Class_00668440_and_005E1BB0& other) { sub_00668370((int)&other); return *this; }
    void sub_00409CE0();
    void sub_00668370(int);
    char m_pad00[0x4];
};
struct Class_00528CB0
{
    Class_00528CB0();
    char m_Field00;
};
struct Field154
{
    Field154(int a) { sub_004BF590(a); }
    void sub_004BF590(int);
    char m_Field00;
};
struct Class_005710A0_and_005E1BB0
{
    Class_005710A0_and_005E1BB0();
    ~Class_005710A0_and_005E1BB0();
    char m_Field00;
};
struct Class_0051EBF0
{
    Class_0051EBF0(int);
    char m_Field00;
};
struct Class_0057F4F0
{
    Class_0057F4F0(int);
    char m_Field00;
};
struct Class_0058BFA0_and_005E1BB0
{
    Class_0058BFA0_and_005E1BB0(int);
    ~Class_0058BFA0_and_005E1BB0();
    char m_Field00;
};
struct Class_0056DEC0_and_005E1BB0
{
    Class_0056DEC0_and_005E1BB0(int);
    ~Class_0056DEC0_and_005E1BB0();
    char m_Field00;
};
struct Class_00580BE0_and_005E1BB0
{
    Class_00580BE0_and_005E1BB0();
    ~Class_00580BE0_and_005E1BB0();
    char m_Field00;
};
struct Class_0057F900_and_005E1BB0
{
    Class_0057F900_and_005E1BB0(int);
    ~Class_0057F900_and_005E1BB0();
    char m_Field00;
};
struct Class_0058B1C0
{
    Class_0058B1C0(int);
    char m_Field00;
};
struct Class_0056DF90_and_005E1BB0
{
    Class_0056DF90_and_005E1BB0(int);
    ~Class_0056DF90_and_005E1BB0();
    char m_Field00;
};
struct Class_0052C240_and_0052C290
{
    Class_0052C240_and_0052C290(int);
    ~Class_0052C240_and_0052C290();
    char m_Field00;
};
struct Class_00401250
{
    Class_00401250();
    char m_Field00;
};

class __declspec(novtable) InventoryOwner
{
public:
    InventoryOwner(int a1, int a2) { sub_005803E0(a1, a2); }
    void sub_005803E0(int, int);
    ~InventoryOwner();
    virtual void vfunc_00();
    char m_pad04[0x1A];
    unsigned char m_Field1E; // +0x1E
    char m_pad1F[0x86];
    unsigned char m_FieldA5; // +0xA5
    char m_padA6[0x6];
    int m_FieldAC; // +0xAC
    int m_FieldB0; // +0xB0
    int m_FieldB4; // +0xB4
    char m_padB8[0x4];
};

extern "C" char DAT_0072F884[];
extern "C" char DAT_0072FC64[];
extern "C" char DAT_00747D5C[];
extern "C" int DAT_00825AA4;
int __cdecl sub_0041EB80(void);

class CharacterObject : public InventoryOwner
{
public:
    CharacterObject(int a1, int a2);
    Class_00528CB0 m_FieldBC; // +0xBC
    char m_padBD[0x1B];
    int m_FieldD8; // +0xD8
    int m_FieldDC; // +0xDC
    int m_FieldE0; // +0xE0
    int m_FieldE4; // +0xE4
    int m_FieldE8; // +0xE8
    char m_padEC[0x4];
    int m_FieldF0; // +0xF0
    int m_FieldF4; // +0xF4
    int m_FieldF8; // +0xF8
    int m_FieldFC; // +0xFC
    int m_Field100; // +0x100
    int m_Field104; // +0x104
    int m_Field108; // +0x108
    int m_Field10C; // +0x10C
    bool m_Field110; // +0x110
    bool m_Field111; // +0x111
    bool m_Field112; // +0x112
    bool m_Field113; // +0x113
    bool m_Field114; // +0x114
    char m_pad115[0x3];
    int m_Field118; // +0x118
    int m_Field11C; // +0x11C
    int m_Field120; // +0x120
    int m_Field124; // +0x124
    int m_Field128; // +0x128
    int m_Field12C; // +0x12C
    Class_00668440_and_005E1BB0 m_Field130; // +0x130
    Class_00668440_and_005E1BB0 m_Field134; // +0x134
    Class_00668440_and_005E1BB0 m_Field138; // +0x138
    int m_Field13C; // +0x13C
    int m_Field140; // +0x140
    int m_Field144; // +0x144
    int m_Field148; // +0x148
    int m_Field14C; // +0x14C
    int m_Field150; // +0x150
    Field154 m_Field154; // +0x154
    char m_pad155[0x3];
    int m_Field158; // +0x158
    int m_Field15C; // +0x15C
    int m_Field160; // +0x160
    bool m_Field164; // +0x164
    bool m_Field165; // +0x165
    bool m_Field166; // +0x166
    bool m_Field167; // +0x167
    int m_Field168; // +0x168
    bool m_Field16C; // +0x16C
    char m_pad16D[0x3];
    int m_Field170; // +0x170
    int m_Field174; // +0x174
    int m_Field178; // +0x178
    int m_Field17C; // +0x17C
    int m_Field180; // +0x180
    int m_Field184; // +0x184
    bool m_Field188; // +0x188
    bool m_Field189; // +0x189
    bool m_Field18A; // +0x18A
    bool m_Field18B; // +0x18B
    int m_Field18C; // +0x18C
    int m_Field190; // +0x190
    int m_Field194; // +0x194
    int m_Field198; // +0x198
    int m_Field19C; // +0x19C
    int m_Field1A0; // +0x1A0
    int m_Field1A4; // +0x1A4
    int m_Field1A8; // +0x1A8
    int m_Field1AC; // +0x1AC
    Class_005710A0_and_005E1BB0 m_Field1B0; // +0x1B0
    char m_pad1B1[0xBB];
    Class_0051EBF0 m_Field26C; // +0x26C
    char m_pad26D[0x2F];
    bool m_Field29C; // +0x29C
    bool m_Field29D; // +0x29D
    char m_pad29E[0x2];
    Class_0057F4F0 m_Field2A0; // +0x2A0
    char m_pad2A1[0xB];
    Class_0058BFA0_and_005E1BB0 m_Field2AC; // +0x2AC
    char m_pad2AD[0x2F];
    Class_0056DEC0_and_005E1BB0 m_Field2DC; // +0x2DC
    char m_pad2DD[0xB];
    Class_00580BE0_and_005E1BB0 m_Field2E8; // +0x2E8
    char m_pad2E9[0x97];
    Class_0057F900_and_005E1BB0 m_Field380; // +0x380
    char m_pad381[0x7];
    Class_0058B1C0 m_Field388; // +0x388
    char m_pad389[0x7];
    Class_0056DF90_and_005E1BB0 m_Field390; // +0x390
    char m_pad391[0xF];
    bool m_Field3A0; // +0x3A0
    bool m_Field3A1; // +0x3A1
    char m_pad3A2[0x2];
    int m_Field3A4; // +0x3A4
    Class_0052C240_and_0052C290 m_Field3A8; // +0x3A8
    char m_pad3A9[0x3];
    Class_00401250 m_Field3AC; // +0x3AC
    char m_pad3AD[0x7];
    bool m_Field3B4; // +0x3B4
    bool m_Field3B5; // +0x3B5
    bool m_Field3B6; // +0x3B6
    char m_pad3B7[0x1];
    int m_Field3B8; // +0x3B8
    int m_Field3BC; // +0x3BC
    int m_Field3C0; // +0x3C0
    int m_Field3C4; // +0x3C4
    unsigned char m_Field3C8; // +0x3C8
    char m_pad3C9[0x3];
    int m_Field3CC; // +0x3CC
    char m_pad3D0[0x4];
    bool m_Field3D4; // +0x3D4
    char m_pad3D5[0x3];
    int m_Field3D8[6]; // +0x3D8
    int m_Field3F0[6]; // +0x3F0
    int m_Field408; // +0x408
    bool m_Field40C; // +0x40C
    bool m_Field40D; // +0x40D
    char m_pad40E[0x2];
    int m_Field410; // +0x410
    int m_Field414; // +0x414
    int m_Field418; // +0x418
    int m_Field41C; // +0x41C
    bool m_Field420; // +0x420
    bool m_Field421; // +0x421
    bool m_Field422; // +0x422
    unsigned char m_Field423; // +0x423
    unsigned char m_Field424; // +0x424
    char m_pad425[0x3];
    int m_Field428; // +0x428
    int m_Field42C; // +0x42C
};

CharacterObject::CharacterObject(int a1, int a2)
    : InventoryOwner(a1, a2),
      m_FieldE4(0),
      m_FieldE8(0),
      m_FieldF0(-1),
      m_FieldF4(0),
      m_FieldF8(0),
      m_FieldFC(0),
      m_Field100(0),
      m_Field104(0),
      m_Field108(0),
      m_Field10C(0),
      m_Field110(false),
      m_Field111(false),
      m_Field112(false),
      m_Field113(false),
      m_Field114(false),
      m_Field118(0),
      m_Field11C(-1),
      m_Field120(-0x40800000),
      m_Field124(-0x40800000),
      m_Field128(0x3F800000),
      m_Field12C(0x3F000000),
      m_Field130(),
      m_Field134((int)DAT_0072FC64),
      m_Field138((int)DAT_0072FC64),
      m_Field13C(0),
      m_Field140(0),
      m_Field144(0),
      m_Field148(0),
      m_Field14C(0),
      m_Field150(2),
      m_Field154(0),
      m_Field15C(100),
      m_Field160(100),
      m_Field164(false),
      m_Field165(false),
      m_Field166(false),
      m_Field167(false),
      m_Field168(0),
      m_Field16C(false),
      m_Field170(0),
      m_Field174(-0x40800000),
      m_Field178(43),
      m_Field18A(false),
      m_Field18B(false),
      m_Field18C(0),
      m_Field190(0),
      m_Field194(0),
      m_Field198(0),
      m_Field1A0(0),
      m_Field1A4(0),
      m_Field1A8(0),
      m_Field1B0(),
      m_Field26C((int)(&m_Field1B0)),
      m_Field2A0((int)this),
      m_Field2AC((int)this),
      m_Field2DC((int)this),
      m_Field2E8(),
      m_Field380((int)this),
      m_Field388((int)this),
      m_Field390((int)this),
      m_Field3A1(false),
      m_Field3A4(0),
      m_Field3A8(0),
      m_Field3AC(),
      m_Field3B4(false),
      m_Field3B5(false),
      m_Field3B6(false),
      m_Field3BC(0),
      m_Field3C0(0),
      m_Field3C4(0),
      m_Field3C8(255),
      m_Field3CC(0),
      m_Field3D4(false),
      m_Field408(0),
      m_Field40C(false),
      m_Field40D(false),
      m_Field410(-1),
      m_Field414(-0x40800000),
      m_Field418(-1),
      m_Field41C(*(int*)sub_0041EB80())
{
    m_Field424 &= 252;
    m_Field1E |= 16;
    m_FieldA5 &= 254;
    m_Field421 = false;
    m_Field422 = true;
    m_Field423 = 16;
    m_Field428 = 228;
    m_Field42C = 0;
    m_Field29C = false;
    m_FieldB4 = 0;
    m_FieldAC = 0;
    m_Field3B8 = 0;
    m_FieldB0 = 0;
    m_FieldD8 = 0;
    m_FieldDC = 0;
    m_FieldE0 = 0;
    m_Field158 = 0;
    m_Field1AC = 0;
    m_Field3A0 = false;
    m_Field29D = false;
    m_Field17C = -1;
    m_Field180 = 0;
    m_Field184 = 0;
    m_Field188 = false;
    m_Field189 = false;
    DAT_00825AA4 += 1;
    m_Field19C = 1;
    m_Field420 = true;
    for (int i = 0; i < 6; i++) {
        m_Field3D8[i] = 0;
        m_Field3F0[i] = 0;
    }
    m_Field130 = Class_00668440_and_005E1BB0((int)DAT_0072F884);
}
