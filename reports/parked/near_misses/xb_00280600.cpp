// verify: python portal/verify.py reports/to_submit/xb_00280600.cpp --va 0x00280600 --bin xb --match '??0DrawableHierarchy@pure3d@@QAE@XZ'
// bin: xb
// va: 0x00280600
// what: Sets up an empty drawable hierarchy: no parent, a zero box and sphere, all four flags clear.
// unit: DrawableHierarchy (examiner 12-30 §5 group H)
// tool: Claude Fable 5.2

// The box and the sphere are cleared by their own inline Clear(), called from the body after the flags:
// that puts the vtable store where the game has it, right after +0x0C.

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760
extern "C" void __cdecl OperatorDelete_Lib(void* p);           // 0x23F7A0
extern "C" char DAT_003D7DA4[];   // pure3d::DrawableHierarchy's vtable

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
}

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p)
    {
        p->vfunc_01();
        p = 0;
    }
}

namespace content {
class LoadObject : public core::IRefCount
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
}

namespace pure3d {

// An entity's name, kept as an id (no type information here); 0x242D20 copies one.
struct Struct_00242D20
{
    void sub_00242D20(const Struct_00242D20* other);
    unsigned int m_Uid;
};

class Entity : public content::LoadObject
{
public:
    Entity();   // 0x242DA0
    int m_Field04;              // +0x04
    Struct_00242D20 m_Name;     // +0x08
};

struct Box
{
    void Clear() { m_Min[0] = 0; m_Min[1] = 0; m_Min[2] = 0; m_Max[0] = 0; m_Max[1] = 0; m_Max[2] = 0; }
    float m_Min[3];
    float m_Max[3];
};

struct Sphere
{
    void Clear() { m_Centre[0] = 0; m_Centre[1] = 0; m_Centre[2] = 0; m_Radius = 0; }
    float m_Centre[3];
    float m_Radius;
};

class DrawableHierarchy : public Entity
{
public:
    DrawableHierarchy();
    DrawableHierarchy(const DrawableHierarchy& other);
    virtual ~DrawableHierarchy();
    core::IRefCount* Base() { return (core::IRefCount*)this; }
    DrawableHierarchy* vfunc_03(int flags);
    core::IRefCount* m_Field0C;   // +0x0C
    Box m_Box;                    // +0x10
    Sphere m_Sphere;              // +0x28
    unsigned char m_Flag0 : 1;    // +0x38
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

DrawableHierarchy::DrawableHierarchy()
    : m_Field0C(0)
{
    m_Flag0 = 0;
    m_Flag1 = 0;
    m_Flag2 = 0;
    m_Flag3 = 0;
    m_Box.Clear();
    m_Sphere.Clear();
}

}
