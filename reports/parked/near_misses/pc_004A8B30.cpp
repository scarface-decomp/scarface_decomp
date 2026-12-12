// bin: pc
// va: 0x004A8B30
// what: Registers the settings of ten sound types (vehicle, car, boat, plane, collision, menu, prop, firearm, sound bank, dialogue) with the object model: each one's name, where it is kept, and its range and default.
// tool: Claude Fable 5.2, then Claude Opus 5.5 (the session's model changed part way)
//
// NEAR MISS: 10459 of 11091 bytes (/G7). The frame, every stack offset and all 85 registrations match.
// What is left is in the last two array attributes (the string list and the number list): after the
// constructor call the original keeps some of the default temporaries' fields in callee-saved registers
// (the third string list's end in edi; the number lists' starts in ebp and edi) instead of reading them back,
// and the number list's temporaries take their stack slots in the other order. Tried without gain: caching the
// end in the destructor, begin-then-end order, const temporaries, a 12-byte number list. Found on the way:
// the type-name call is typeid(T).name() (the import, kept in esi), and both array types are 16 bytes
// (an empty allocator member after begin, end and capacity), which is what spaces the temporaries 16 apart.
//
// 2026-12-11, a later writing session (Claude Opus 5.5): seven more tries, none above 10459. Destructor written
// as a for loop reading m_End each pass (10386), as a free inline Destroy(first, last) (10459), with end hoisted
// into the for statement (10459); constructor as body assignments (10459), m_End(m_Begin) (10459), a chained
// assignment (10455), m_Capacity(m_End) (10459). What the game shows: for the string list's first temporary it
// sets the end word from its own `xor edi, edi` and keeps that register as the loop's end in the destructor
// (begin goes to ebp); where the allocation fails it joins at a reload of that word. Ours puts begin in edi.

// RegisterSoundMetaAttribs (PC 0x004A8B30, 11091 bytes)

// The attribute types, by the names in the game's own type information.
#define _DLL
#include <typeinfo.h>
namespace container {
struct AllocatorNew
{
};
template <class T, class A> class ArrayDynamic;
}
namespace om {
class String;
template <class T> class MetaAttribScalar
{
public:
    virtual ~MetaAttribScalar();
};
}
typedef container::ArrayDynamic<om::String, container::AllocatorNew> StringArray;
typedef container::ArrayDynamic<unsigned short, container::AllocatorNew> NumberArray;

extern "C" char DAT_0072FC64[];     // ""
extern "C" char DAT_0073B280[];     // om::MetaAttribScalar<float>'s virtual table
extern "C" char DAT_0073B294[];     // om::MetaAttribScalar<int>'s
extern "C" char DAT_0073B2A8[];     // om::MetaAttribScalar<bool>'s
extern "C" char DAT_0073B2E0[];
extern "C" char DAT_0073B2EC[];
extern "C" char DAT_0073B2F4[];
extern "C" char DAT_0073B2FC[];
extern "C" char DAT_0073B308[];
extern "C" char DAT_0073B31C[];
extern "C" char DAT_0073B32C[];
extern "C" char DAT_0073B33C[];
extern "C" char DAT_0073B34C[];
extern "C" char DAT_0073B35C[];
extern "C" char DAT_0073B36C[];
extern "C" char DAT_0073B378[];
extern "C" char DAT_0073B388[];
extern "C" char DAT_0073B394[];
extern "C" char DAT_0073B3A8[];
extern "C" char DAT_0073B3B4[];
extern "C" char DAT_0073B3C4[];
extern "C" char DAT_0073B3D8[];
extern "C" char DAT_0073B3EC[];
extern "C" char DAT_0073B3F8[];
extern "C" char DAT_0073B408[];
extern "C" char DAT_0073B41C[];
extern "C" char DAT_0073B434[];
extern "C" char DAT_0073B44C[];
extern "C" char DAT_0073B45C[];
extern "C" char DAT_0073B46C[];
extern "C" char DAT_0073B47C[];
extern "C" char DAT_0073B48C[];
extern "C" char DAT_0073B49C[];
extern "C" char DAT_0073B4AC[];
extern "C" char DAT_0073B4D4[];
extern "C" char DAT_0073B4F4[];
extern "C" char DAT_0073B510[];
extern "C" char DAT_0073B524[];
extern "C" char DAT_0073B53C[];
extern "C" char DAT_0073B554[];
extern "C" char DAT_0073B56C[];
extern "C" char DAT_0073B584[];
extern "C" char DAT_0073B59C[];
extern "C" char DAT_0073B5C4[];
extern "C" char DAT_0073B5EC[];
extern "C" char DAT_0073B614[];
extern "C" char DAT_0073B63C[];
extern "C" char DAT_0073B650[];
extern "C" char DAT_0073B65C[];
extern "C" char DAT_0073B66C[];
extern "C" char DAT_0073B67C[];
extern "C" char DAT_0073B698[];
extern "C" char DAT_0073B6B0[];
extern "C" char DAT_0073B6C0[];
extern "C" char DAT_0073B6D0[];
extern "C" char DAT_0073B6E0[];
extern "C" char DAT_0073B6EC[];
extern "C" char DAT_0073B700[];
extern "C" char DAT_0073B714[];
extern "C" char DAT_0073B728[];
extern "C" char DAT_0073B73C[];
extern "C" char DAT_0073B750[];
extern "C" char DAT_0073B764[];
extern "C" char DAT_0073B778[];
extern "C" char DAT_0073B78C[];
extern "C" char DAT_0073B79C[];
extern "C" char DAT_0073B7A8[];
extern "C" char DAT_0073B7BC[];
extern "C" char DAT_0073B7D0[];
extern "C" char DAT_0073B7E4[];
extern "C" char DAT_0073B7F8[];
extern "C" char DAT_0073B80C[];
extern "C" char DAT_0073B820[];
extern "C" char DAT_0073B834[];
extern "C" char DAT_0073B848[];
extern "C" char DAT_0073B858[];
extern "C" char DAT_0073B86C[];
extern "C" char DAT_0073B878[];
extern "C" char DAT_0073B888[];
extern "C" char DAT_0073B898[];
extern "C" char DAT_0073B8AC[];
extern "C" char DAT_0073B8C0[];
extern "C" char DAT_0073B8D4[];
extern "C" char DAT_0073B8E8[];
extern "C" char DAT_0073B8FC[];
extern "C" char DAT_0073B900[];
extern "C" char DAT_0073B904[];

extern "C" int DAT_00811DB0;
extern "C" int DAT_00811DB4;
extern "C" int DAT_00811DB8;
extern "C" int DAT_00811DBC;
extern "C" int DAT_00811DC0;
extern "C" int DAT_00811DC4;
extern "C" int DAT_00811DC8;
extern "C" int DAT_00811DCC;
extern "C" int DAT_00811DD0;
extern "C" int DAT_00811DD4;

void* __cdecl sub_004A8020(int type, const char* name, int offset, int a4);
void* __cdecl sub_004A80A0(int type, const char* name, int offset, int a4);
void* __cdecl sub_004A8120(int type, const char* name, int offset, int a4);

// What the allocator is asked for.
struct Request
{
    int m_Size;    // +0x00
    int m_Align;   // +0x04
};
void* __cdecl sub_006EE870(Request* request);

// The engine's name string.
class Class_006EB7A0_and_006EBBD0
{
public:
    Class_006EB7A0_and_006EBBD0(const char* text, int a2 = 0);
    ~Class_006EB7A0_and_006EBBD0();
    char m_Data[0xC];
};

// The object model's string; its destructor is inline (the compiler keeps a copy out of line).
class Class_00427200 : public Class_006EB7A0_and_006EBBD0
{
public:
    Class_00427200(const char* text, int a2 = 0) : Class_006EB7A0_and_006EBBD0(text, a2) {}
    ~Class_00427200() {}
};

#define OM_NEW(DELETE_CLASS, TYPE) \
class DELETE_CLASS \
{ \
public: \
    static void* operator new(unsigned int size) \
    { \
        Request request; \
        typeid(om::MetaAttribScalar< TYPE >).name(); \
        request.m_Size = size; \
        request.m_Align = 4; \
        return sub_006EE870(&request); \
    } \
    static void operator delete(void* object); \
};
OM_NEW(Class_004A7920, om::String)
OM_NEW(Class_004A7970, float)
OM_NEW(Class_004A79B0, int)
OM_NEW(Class_004A79F0, bool)
OM_NEW(Class_004A7A30, StringArray)
OM_NEW(Class_004A7A70, NumberArray)

extern "C" void __cdecl sub_0043CE70(void* memory);

// An array of strings that grows; its destructor is inline (the compiler keeps a copy out of line).
class Class_004833F0
{
public:
    Class_004833F0() : m_Begin(0), m_End(0), m_Capacity(0) {}
    ~Class_004833F0()
    {
        Class_006EB7A0_and_006EBBD0* it = m_Begin;
        Class_006EB7A0_and_006EBBD0* end = m_End;
        for (; it != end; ++it)
            it->~Class_006EB7A0_and_006EBBD0();
        if (m_Begin)
            sub_0043CE70(m_Begin);
    }
    Class_006EB7A0_and_006EBBD0* m_Begin;      // +0x00
    Class_006EB7A0_and_006EBBD0* m_End;        // +0x04
    Class_006EB7A0_and_006EBBD0* m_Capacity;   // +0x08
    container::AllocatorNew m_Allocator;       // +0x0C
};

// The same for numbers.
class Class_0055C110
{
public:
    Class_0055C110() : m_Begin(0), m_End(0), m_Capacity(0) {}
    ~Class_0055C110()
    {
        if (m_Begin)
            sub_0043CE70(m_Begin);
    }
    int* m_Begin;      // +0x00
    int* m_End;        // +0x04
    int* m_Capacity;   // +0x08
    container::AllocatorNew m_Allocator;       // +0x0C
};

// om::MetaAttribBase's part of every attribute.
struct AttribBase
{
    void sub_006F32B0(int type, const char* name, int offset);
    void* m_Table;       // +0x00
    char m_pad04[0x18];
};

// om::MetaAttribScalar<om::String>
class Class_004A7E00 : public Class_004A7920
{
public:
    Class_004A7E00(int type, const char* name, int offset, const char* a4 = DAT_0072FC64, const char* a5 = DAT_0072FC64,
                   const Class_00427200& a6 = DAT_0072FC64, const Class_00427200& a7 = DAT_0072FC64,
                   const Class_00427200& a8 = DAT_0072FC64);
    char m_pad00[0x40];
};
typedef Class_004A7E00 StringAttrib;

// The attribute that holds an array of strings.
class Class_004A8680 : public Class_004A7A30
{
public:
    Class_004A8680(int type, const char* name, int offset, const char* a4 = DAT_0072FC64, const char* a5 = DAT_0072FC64,
                   const Class_004833F0& a6 = Class_004833F0(), const Class_004833F0& a7 = Class_004833F0(),
                   const Class_004833F0& a8 = Class_004833F0());
    char m_pad00[0x4C];
};
typedef Class_004A8680 StringArrayAttrib;

// The attribute that holds an array of numbers.
class Class_004A8430 : public Class_004A7A70
{
public:
    Class_004A8430(int type, const char* name, int offset, const char* a4 = DAT_0072FC64, const char* a5 = DAT_0072FC64,
                   const Class_0055C110& a6 = Class_0055C110(), const Class_0055C110& a7 = Class_0055C110(),
                   const Class_0055C110& a8 = Class_0055C110());
    char m_pad00[0x4C];
};
typedef Class_004A8430 IntArrayAttrib;

// om::MetaAttribScalar<float>
struct FloatAttrib : public Class_004A7970, public AttribBase
{
    FloatAttrib(int type, const char* name, int offset, float least, float most, float normal)
    {
        sub_006F32B0(type, name, offset);
        m_Table = DAT_0073B280;
        m_Min = least;
        m_Max = most;
        m_Default = normal;
    }
    float m_Min;         // +0x1C
    float m_Max;         // +0x20
    float m_Default;     // +0x24
};

// om::MetaAttribScalar<int>
struct IntAttrib : public Class_004A79B0, public AttribBase
{
    IntAttrib(int type, const char* name, int offset, int least, int most, int normal)
    {
        sub_006F32B0(type, name, offset);
        m_Table = DAT_0073B294;
        m_Min = least;
        m_Max = most;
        m_Default = normal;
    }
    int m_Min;           // +0x1C
    int m_Max;           // +0x20
    int m_Default;       // +0x24
};

// om::MetaAttribScalar<bool>
struct BoolAttrib : public Class_004A79F0, public AttribBase
{
    BoolAttrib(int type, const char* name, int offset, bool least, bool most, bool normal)
    {
        sub_006F32B0(type, name, offset);
        m_Table = DAT_0073B2A8;
        m_Min = least;
        m_Max = most;
        m_Default = normal;
    }
    bool m_Min;          // +0x1C
    bool m_Max;          // +0x1D
    bool m_Default;      // +0x1E
};

void __cdecl sub_004A8B30()
{
    new StringAttrib(DAT_00811DB8, DAT_0073B8E8, 40, DAT_0072FC64, DAT_0072FC64, DAT_0073B8FC, DAT_0073B900, DAT_0073B904);
    new FloatAttrib(DAT_00811DB8, DAT_0073B8D4, 52, 0.01f, 3.0f, 1.0f);
    new FloatAttrib(DAT_00811DB8, DAT_0073B8C0, 56, 0.01f, 3.0f, 1.0f);
    new FloatAttrib(DAT_00811DB8, DAT_0073B8AC, 60, 0.01f, 3.0f, 1.0f);
    new FloatAttrib(DAT_00811DB8, DAT_0073B898, 64, 0.01f, 3.0f, 1.0f);
    new FloatAttrib(DAT_00811DB8, DAT_0073B888, 68, 0.0f, 2e+02f, 3e+01f);
    new FloatAttrib(DAT_00811DB8, DAT_0073B878, 72, 0.0f, 1e+02f, 3e+01f);
    new FloatAttrib(DAT_00811DB8, DAT_0073B86C, 76, 0.0f, 1.0f, 0.4f);
    new FloatAttrib(DAT_00811DB8, DAT_0073B858, 80, 0.0f, 0.5f, 0.09f);
    new FloatAttrib(DAT_00811DB8, DAT_0073B848, 84, 2.0f, 5e+01f, 2e+01f);
    new FloatAttrib(DAT_00811DB0, DAT_0073B834, 40, -1e+05f, 1e+05f, 0.0f);
    new FloatAttrib(DAT_00811DB0, DAT_0073B820, 44, -1e+05f, 1e+05f, 0.0f);
    new FloatAttrib(DAT_00811DB0, DAT_0073B80C, 48, -1e+05f, 1e+05f, 0.0f);
    new FloatAttrib(DAT_00811DB0, DAT_0073B7F8, 52, -1e+05f, 1e+05f, 0.0f);
    new FloatAttrib(DAT_00811DB0, DAT_0073B7E4, 56, -1e+05f, 1e+05f, 0.0f);
    new FloatAttrib(DAT_00811DB0, DAT_0073B7D0, 60, -1e+05f, 1e+05f, 0.0f);
    new FloatAttrib(DAT_00811DB0, DAT_0073B7BC, 64, -1e+05f, 1e+05f, 0.0f);
    new FloatAttrib(DAT_00811DB0, DAT_0073B7A8, 68, -1e+05f, 1e+05f, 0.0f);
    new IntAttrib(DAT_00811DB0, DAT_0073B79C, 72, -100000, 100000, 0);
    new IntAttrib(DAT_00811DB0, DAT_0073B78C, 76, -100000, 100000, 0);
    new FloatAttrib(DAT_00811DB0, DAT_0073B778, 80, -1e+05f, 1e+05f, 0.0f);
    new FloatAttrib(DAT_00811DB0, DAT_0073B764, 84, -1e+05f, 1e+05f, 0.0f);
    new FloatAttrib(DAT_00811DB0, DAT_0073B750, 88, -1e+05f, 1e+05f, 0.0f);
    new FloatAttrib(DAT_00811DB0, DAT_0073B73C, 92, -1e+05f, 1e+05f, 0.0f);
    new FloatAttrib(DAT_00811DB0, DAT_0073B728, 96, -1e+05f, 1e+05f, 0.0f);
    new FloatAttrib(DAT_00811DB0, DAT_0073B714, 100, -1e+05f, 1e+05f, 0.0f);
    new FloatAttrib(DAT_00811DB0, DAT_0073B700, 104, -1e+05f, 1e+05f, 0.0f);
    new FloatAttrib(DAT_00811DB0, DAT_0073B6EC, 108, -1e+05f, 1e+05f, 0.0f);
    new IntAttrib(DAT_00811DB0, DAT_0073B6E0, 112, -100000, 100000, 0);
    new IntAttrib(DAT_00811DB0, DAT_0073B6D0, 116, -100000, 100000, 0);
    new FloatAttrib(DAT_00811DB0, DAT_0073B6C0, 120, -1e+05f, 1e+05f, 0.0f);
    new FloatAttrib(DAT_00811DB0, DAT_0073B6B0, 124, -1e+05f, 1e+05f, 0.0f);
    new FloatAttrib(DAT_00811DB0, DAT_0073B698, 128, -1e+05f, 1e+05f, 0.0f);
    new FloatAttrib(DAT_00811DB0, DAT_0073B67C, 132, -1e+05f, 1e+05f, 0.0f);
    new StringAttrib(DAT_00811DB4, DAT_0073B66C, 40);
    new StringAttrib(DAT_00811DB4, DAT_0073B65C, 52);
    new StringAttrib(DAT_00811DB4, DAT_0073B650, 64);
    new FloatAttrib(DAT_00811DB4, DAT_0073B63C, 76, 0.0f, 5e+02f, 2e+02f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B614, 80, 0.0f, 1.0f, 0.0f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B5EC, 84, 0.0f, 1.0f, 1.0f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B5C4, 88, 0.01f, 3.0f, 0.0f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B59C, 92, 0.01f, 3.0f, 1.0f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B584, 96, -1.0f, 1.0f, -1.0f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B56C, 100, -1.0f, 1.0f, -1.0f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B554, 104, -1.0f, 1.0f, -1.0f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B53C, 108, -1.0f, 1.0f, -1.0f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B524, 112, -1.0f, 1.0f, -1.0f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B510, 116, 0.0f, 2e+02f, 1e+02f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B4F4, 120, 0.0f, 1.0f, 1.0f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B4D4, 124, 0.0f, 1.0f, 1.0f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B4AC, 128, 0.01f, 3.0f, 1.0f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B49C, 132, 0.0f, 1e+01f, 0.05f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B48C, 136, 0.0f, 3e+02f, 15.0f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B47C, 140, 0.0f, 3e+02f, 1.2e+02f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B46C, 144, 0.0f, 1.0f, 0.3f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B45C, 148, 0.01f, 3.0f, 1.0f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B44C, 152, 0.01f, 3.0f, 1.5f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B434, 156, 0.0f, 1e+01f, 0.7f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B41C, 160, 0.0f, 1e+03f, 0.2f);
    new FloatAttrib(DAT_00811DB4, DAT_0073B408, 164, 0.0f, 1e+03f, 0.2f);
    sub_004A8020(DAT_00811DB4, DAT_0073B3F8, 168, 168);
    sub_004A8020(DAT_00811DB4, DAT_0073B3EC, 296, 296);
    new StringAttrib(DAT_00811DBC, DAT_0073B8E8, 40, DAT_0072FC64, DAT_0072FC64, DAT_0073B8FC, DAT_0073B900, DAT_0073B904);
    new FloatAttrib(DAT_00811DBC, DAT_0073B8D4, 52, 0.01f, 3.0f, 1.0f);
    new FloatAttrib(DAT_00811DBC, DAT_0073B8C0, 56, 0.01f, 3.0f, 1.0f);
    new FloatAttrib(DAT_00811DBC, DAT_0073B888, 60, 0.0f, 5e+02f, 1.8e+02f);
    new FloatAttrib(DAT_00811DBC, DAT_0073B3D8, 64, 0.0f, 1.0f, 0.05f);
    new FloatAttrib(DAT_00811DBC, DAT_0073B3C4, 68, 0.0f, 1.0f, 0.5f);
    sub_004A80A0(DAT_00811DC0, DAT_0073B3B4, 40, 40);
    sub_004A8120(DAT_00811DC0, DAT_0073B3A8, 56, 56);
    new StringAttrib(DAT_00811DC4, DAT_0073B388, 40, DAT_0072FC64, DAT_0072FC64, DAT_0073B8FC, DAT_0073B900, DAT_0073B394);
    new StringAttrib(DAT_00811DC4, DAT_0073B36C, 52, DAT_0072FC64, DAT_0072FC64, DAT_0073B8FC, DAT_0073B900, DAT_0073B378);
    new StringAttrib(DAT_00811DC8, DAT_0073B35C, 40, DAT_0072FC64, DAT_0072FC64, DAT_0073B8FC, DAT_0073B900, DAT_0072FC64);
    new StringAttrib(DAT_00811DC8, DAT_0073B34C, 52, DAT_0072FC64, DAT_0072FC64, DAT_0073B8FC, DAT_0073B900, DAT_0072FC64);
    new StringAttrib(DAT_00811DC8, DAT_0073B33C, 64, DAT_0072FC64, DAT_0072FC64, DAT_0073B8FC, DAT_0073B900, DAT_0072FC64);
    new StringAttrib(DAT_00811DCC, DAT_0073B35C, 40, DAT_0072FC64, DAT_0072FC64, DAT_0073B8FC, DAT_0073B900, DAT_0072FC64);
    new StringAttrib(DAT_00811DCC, DAT_0073B34C, 52, DAT_0072FC64, DAT_0072FC64, DAT_0073B8FC, DAT_0073B900, DAT_0072FC64);
    new StringAttrib(DAT_00811DCC, DAT_0073B33C, 64, DAT_0072FC64, DAT_0072FC64, DAT_0073B8FC, DAT_0073B900, DAT_0072FC64);
    new FloatAttrib(DAT_00811DCC, DAT_0073B32C, 76, 3e+01f, 3e+03f, 5e+02f);
    new BoolAttrib(DAT_00811DCC, DAT_0073B31C, 80, false, true, false);
    new BoolAttrib(DAT_00811DCC, DAT_0073B308, 81, false, true, false);
    new StringArrayAttrib(DAT_00811DD0, DAT_0073B2FC, 40);
    new IntArrayAttrib(DAT_00811DD4, DAT_0073B2F4, 40);
    new IntAttrib(DAT_00811DD4, DAT_0073B2EC, 56, -1, 500000, -1);
    new IntAttrib(DAT_00811DD4, DAT_0073B2E0, 60, -1, 500000, -1);
}
