// bin: pc
// va: 0x0040DBF0
// PARKED at 687/1066 bytes (/G7), Claude Opus 5.5, writer run 12 (2026-12-11). Check with
// --match '??0Class_0040DBF0@@'. A constructor (it returns this and its exception frame is the
// game's own record: three members at +0x144/+0x148/+0x14C with destructor 0x005E1BB0, a temporary of the same
// class, then `new` of a 0x18-byte Class_0040E590).
// Right: the member list and its order, the vectors copied from DAT_007C7274/DAT_007FD2F8 as Vector3 structs,
// the flag bytes, the temporary passed to sub_0040D400, the `new`, and the two lookup branches kept apart (the
// first through RefPtr::operator=, the second written out; when both read the same the compiler merges them).
// Left: (1) stack slots: the game puts the lookup key in the a1 slot, the result and the temporary in the a4
// slot; ours uses a4 and a2. (2) in the second branch ours loads the factory's vtable before the two calls into
// ebx; the game loads it after them and keeps the result in ebx. Computing the name in its own statement first
// brings the merge back (640). (3) DAT_007B8F44 is loaded before the +0x138..+0x140 stores in the game; (4) the
// 1.0f stores to +0x1E8 and +0x200 are scheduled earlier in ours. Also tried: a temporary key object
// (no change), the key declared once outside the branches (merged).
// what: 
// tool: Claude Opus 5.5

struct Vector3
{
    float x, y, z;
};

class Class_0040E9D0
{
public:
    Class_0040E9D0();
    void sub_0040E910(int, int);
    char m_pad00[0x54];
};

class Class_0040F020
{
public:
    Class_0040F020();
    char m_pad00[0x2C];
};

class Class_00668440_and_005E1BB0
{
public:
    Class_00668440_and_005E1BB0(int);
    ~Class_00668440_and_005E1BB0();
    char m_pad00[0x4];
};

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual Object* vfunc_04(int*, int);
};

template <class T> class RefPtr
{
public:
    RefPtr() : m_Ptr(0) {}
    RefPtr& operator=(T* p)
    {
        if (p) {
            p->vfunc_00();
        }
        if (m_Ptr) {
            m_Ptr->vfunc_01();
        }
        m_Ptr = p;
        return *this;
    }
    operator T*() const { return m_Ptr; }
    T* m_Ptr;
};

struct Inventory
{
    int sub_00673C00();
};

struct World
{
    char m_pad00[0xB4];
    Inventory* m_FieldB4;
    int m_FieldB8;
};

struct Owner
{
    char m_pad00[0x50];
    World* m_Field50;
    void sub_004047F0(Object*);
};

struct Source
{
    int m_Field00;
    Object* m_Field04;
    int m_Field08;
    int m_Field0C;
};

extern "C" char DAT_0072F5D4[];
extern "C" char DAT_0072FA44[];
extern "C" int DAT_007B8F3C;
extern "C" int DAT_007B8F40;
extern "C" int DAT_007B8F44;
extern "C" int DAT_007B906C;
extern "C" Vector3 DAT_007C7274;
extern "C" Vector3 DAT_007FD2F8;
extern "C" float DAT_007FD318;
void __cdecl sub_0047E690(int);
int __cdecl sub_006683B0(int);
int __cdecl sub_006DC230(int, int);

class Class_0040E590
{
public:
    Class_0040E590(void*, int, int, Source*);
    char m_pad00[0x18];
};

class Class_0040DBF0
{
public:
    Class_0040DBF0(Owner* owner, Object* factory, Source* source, Source* existing);
    void sub_0040AD20(int);
    void sub_0040ADC0(int);
    void sub_0040AE20(int);
    int sub_0040D400(const Class_00668440_and_005E1BB0&);
    Source* m_Field00; // +0x00
    int m_Field04; // +0x04
    Owner* m_Field08; // +0x08
    Class_0040E590* m_Field0C; // +0x0C
    Class_0040E9D0 m_Field10; // +0x10
    Class_0040E9D0 m_Field64; // +0x64
    Class_0040E9D0 m_FieldB8; // +0xB8
    Class_0040F020 m_Field10C; // +0x10C
    int m_Field138; // +0x138
    RefPtr<Object> m_Field13C; // +0x13C
    int m_Field140; // +0x140
    Class_00668440_and_005E1BB0 m_Field144; // +0x144
    Class_00668440_and_005E1BB0 m_Field148; // +0x148
    Class_00668440_and_005E1BB0 m_Field14C; // +0x14C
    int m_Field150; // +0x150
    int m_Field154; // +0x154
    int m_Field158; // +0x158
    int m_Field15C; // +0x15C
    int m_Field160; // +0x160
    int m_Field164; // +0x164
    int m_Field168; // +0x168
    int m_Field16C; // +0x16C
    int m_Field170; // +0x170
    int m_Field174; // +0x174
    float m_Field178; // +0x178
    Vector3 m_Field17C; // +0x17C
    Vector3 m_Field188; // +0x188
    Vector3 m_Field194; // +0x194
    float m_Field1A0; // +0x1A0
    Vector3 m_Field1A4; // +0x1A4
    Vector3 m_Field1B0; // +0x1B0
    float m_Field1BC; // +0x1BC
    char m_pad1C0[0xC];
    Vector3 m_Field1CC; // +0x1CC
    float m_Field1D8; // +0x1D8
    float m_Field1DC; // +0x1DC
    int m_Field1E0; // +0x1E0
    int m_Field1E4; // +0x1E4
    float m_Field1E8; // +0x1E8
    int m_Field1EC; // +0x1EC
    int m_Field1F0; // +0x1F0
    int m_Field1F4; // +0x1F4
    int m_Field1F8; // +0x1F8
    int m_Field1FC; // +0x1FC
    float m_Field200; // +0x200
    int m_Field204; // +0x204
    int m_Field208; // +0x208
    int m_Field20C; // +0x20C
    Vector3 m_Field210; // +0x210
    char m_pad21C[0x4];
    int m_Field220; // +0x220
    int m_Field224; // +0x224
    int m_Field228; // +0x228
    unsigned char m_Field22C; // +0x22C
    unsigned char m_Field22D; // +0x22D
    unsigned char m_Field22E; // +0x22E
};

Class_0040DBF0::Class_0040DBF0(Owner* owner, Object* factory, Source* source, Source* existing)
    : m_Field00(0), m_Field04(0), m_Field08(owner), m_Field0C(0),
      m_Field138(0), m_Field13C(), m_Field140(0),
      m_Field144(DAT_007B8F44), m_Field148(DAT_007B8F3C), m_Field14C(DAT_007B8F40)
{
    m_Field150 = 0;
    m_Field15C = 0;
    m_Field160 = 0;
    m_Field164 = 0;
    m_Field168 = 0;
    m_Field16C = 0;
    m_Field170 = 0;
    m_Field174 = 0;
    m_Field154 = 100;
    m_Field158 = 100;
    m_Field178 = DAT_007FD318;
    m_Field17C = DAT_007C7274;
    m_Field188 = DAT_007C7274;
    m_Field194 = DAT_007C7274;
    m_Field1A0 = 1.0f;
    m_Field1A4 = DAT_007C7274;
    m_Field1B0 = DAT_007C7274;
    m_Field1BC = DAT_007FD318;
    m_Field1CC = DAT_007FD2F8;
    m_Field1D8 = -1.0f;
    m_Field1DC = -1.0f;
    m_Field1E8 = 1.0f;
    m_Field1E0 = 0;
    m_Field1E4 = 0;
    m_Field1EC = 0;
    m_Field1F0 = 0;
    m_Field1F4 = 0;
    m_Field200 = 1.0f;
    m_Field1F8 = 0;
    m_Field1FC = 0;
    m_Field204 = 0;
    m_Field208 = 0;
    m_Field20C = 0;
    m_Field210 = DAT_007C7274;
    m_Field22C &= 16;
    m_Field220 = 0;
    m_Field224 = 0;
    m_Field228 = 0;
    m_Field22D = (unsigned char)((m_Field22D & 18) | 40);
    m_Field22E = (unsigned char)((m_Field22E & 249) | 8);
    m_Field00 = source;
    m_Field138 = sub_006683B0(source->m_Field0C);
    if (existing) {
        int key = (int)DAT_0072F5D4;
        m_Field13C = existing->m_Field04->vfunc_04(&key, existing->m_Field0C);
    } else {
        int key = (int)DAT_0072F5D4;
        Object* found = factory->vfunc_04(&key, sub_006DC230(owner->m_Field50->m_FieldB4->sub_00673C00(), 0));
        if (found) {
            found->vfunc_00();
        }
        if (m_Field13C.m_Ptr) {
            m_Field13C.m_Ptr->vfunc_01();
        }
        m_Field13C.m_Ptr = found;
    }
    owner->sub_004047F0(m_Field13C);
    sub_0047E690(DAT_007B906C);
    int part = sub_0040D400(Class_00668440_and_005E1BB0((int)DAT_0072FA44));
    m_Field0C = new Class_0040E590(this, part, m_Field08->m_Field50->m_FieldB8, existing);
    if (m_Field160 != 1) {
        m_Field160 = 1;
        m_Field10.sub_0040E910(3, 0);
        m_Field64.sub_0040E910(3, 0);
        sub_0040AD20(0);
        sub_0040ADC0(0);
        sub_0040AE20(0);
    }
    m_FieldB8.sub_0040E910(2, 3);
    m_Field22D |= 16;
}
