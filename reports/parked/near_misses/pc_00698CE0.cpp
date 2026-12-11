// PARKED at 1684/1772 bytes (/G7), Claude Opus 5.5, writer run 8 (2026-12-11).
// Code and layout match; what is left is register choice. From the 0x1700B chunk on, the compiler picks one
// register ahead of the game's (eax/ecx/edx rotated), and pushes or loads move one place. In the 0x121204 case the
// game loads billboard->m_Group before `this`; ours does it the other way round.
// Tries that did not help: other case orders (numeric, reversed, B/C swapped); a local for the group pointer;
// an inline helper for the 0x121204 call; Clamp on the GetFloat() call directly; the line-mode flag as a
// ternary, `0x454E494C == x`, a bool local or a bool member; reading C0/C4 as floats.
// What helped: the facing mode as a switch on the tag (+0), and both allocations written as
// operator new plus a constructor call (306 -> 1684).
// bin: pc
// va: 0x00698CE0
// what: Loads a billboard quad group for a billboard object: its shader (or a stand-in when it is missing), drawing
// what: switches, bounds, quads, transform, how the quads turn to face the camera, and fade.
// tool: Claude Opus 5.5

class DataStream
{
public:
    void sub_006EB050(void* buffer, int count, int size, int swap) throw();
};

class ChunkFile
{
public:
    bool sub_006EB110();                // chunks remain
    unsigned int sub_006EB150();        // begins the next chunk; its id
    void sub_006EB300();                // ends the chunk
    char m_pad000[0x284];
    DataStream* stream;                 // +0x284

    unsigned int GetUInt()
    {
        unsigned int value;
        stream->sub_006EB050(&value, 1, 4, 1);
        return value;
    }
    float GetFloat()
    {
        float value;
        stream->sub_006EB050(&value, 1, 4, 1);
        return value;
    }
    unsigned char GetUChar()
    {
        unsigned char value;
        stream->sub_006EB050(&value, 1, 1, 1);
        return value;
    }
    void GetData(void* buffer, int count, int size)
    {
        stream->sub_006EB050(buffer, count, size, 1);
    }
    void GetString(char* buffer)
    {
        int size = GetUChar();
        GetData(buffer, size, 1);
        buffer[size] = 0;
    }
};

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);
void* __cdecl OperatorNew(unsigned int size);
extern "C" unsigned int __cdecl sub_006DC230(const char* name, int);   // a name's uid
extern "C" unsigned int __cdecl sub_006683B0(const char* name);        // a name's id

struct Vector
{
    float x, y, z;
};

class EntityStore;

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};
}

namespace content {
class LoadObject : public core::IRefCount
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
class ObjectLoader : public core::IRefCount
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(content::LoadObject** object, unsigned int* uid, ChunkFile* file, ::EntityStore* store);
};
class LoadInventory
{
public:
    class Caster
    {
    public:
        virtual void* Cast(void* object) = 0;
    };
    template <class T> class DynamicCaster : public Caster
    {
    public:
        virtual void* Cast(void* object);
    };
};
}

class LoaderList
{
public:
    content::ObjectLoader* sub_006EA150(unsigned int chunk);
};
extern "C" LoaderList* DAT_0085CE58;

class EntityStore
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void* vfunc_04(const content::LoadInventory::Caster& caster, unsigned int key); // +0x10: finds an object
};

#include <math.h>

extern "C" const char DAT_0076B07C[];   // the "shader not found" warning
extern "C" const char DAT_0076B074[];   // "error"
void __cdecl sub_005E1BB0(const char* format, ...);
int __cdecl sub_00695A50(unsigned int mode);

namespace math {
class Quaternion
{
public:
    float x, y, z, w;
};
class Matrix
{
public:
    void FillRotation(const Quaternion& rotation);
    void FillTranslate(const Vector& position);
    float m[16];
};
}

namespace pure3d {

template <class T> inline T* Find(EntityStore* store, const char* name)
{
    unsigned int key = sub_006683B0(name);
    return (T*)store->vfunc_04(content::LoadInventory::DynamicCaster<T>(), key);
}

template <class T> inline T Clamp(T value, T low, T high)
{
    if (value >= low && value <= high)
        return value;
    return value > high ? high : low;
}

template <class T> class Array
{
public:
    void sub_00468D60(int count, const T& value);   // resizes, filling with value
    T* m_Data;
    int m_Count;
    int m_Capacity;
};

class Shader : public core::IRefCount
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    Shader* sub_0067E920(const char* name, int a2);   // the constructor
};

class BillboardQuad : public core::IRefCount
{
};

class BillboardQuadGroup : public content::LoadObject
{
public:
    BillboardQuadGroup() throw();
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    BillboardQuadGroup* sub_00698C00();
    BillboardQuadGroup* sub_00698830();   // the constructor of the larger kind
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10(Shader* shader);   // +0x28: sets its shader
    char m_pad04[0xC];
    Vector m_BoxMin;                      // +0x10
    Vector m_BoxMax;                      // +0x1C
    Vector m_Centre;                      // +0x28
    float m_Radius;                       // +0x34
    math::Matrix m_Transform;             // +0x38
    char m_pad78[8];
    bool m_Field80;                       // +0x80
    bool m_Field81;                       // +0x81
    bool m_Field82;                       // +0x82
    char m_pad83;
    Array<BillboardQuad*> m_Quads;        // +0x84
    char m_pad90[4];
    int m_Field94;                        // +0x94
    int m_Field98;                        // +0x98
    int m_Field9C;                        // +0x9C
    float m_FieldA0[4];                   // +0xA0
    float m_FieldB0[4];                   // +0xB0
    unsigned int m_FieldC0;               // +0xC0
    unsigned int m_FieldC4;               // +0xC4
};

class BillboardObject : public content::LoadObject
{
public:
    char m_pad04[0x38];
    float m_Fade;                         // +0x3C
    char m_pad40[4];
    BillboardQuadGroup** m_Group;         // +0x44
};

class BillboardObjectLoader
{
public:
    void sub_006838D0(BillboardQuadGroup** out, BillboardQuadGroup* group);
    void sub_006839E0(BillboardQuadGroup** out, ChunkFile* file, EntityStore* store);
    BillboardQuad* sub_006976F0(ChunkFile* file, EntityStore* store);
    void sub_00698CE0(BillboardObject* billboard, ChunkFile* file, EntityStore* store);
};

void BillboardObjectLoader::sub_00698CE0(BillboardObject* billboard, ChunkFile* file, EntityStore* store)
{
    char name[256];
    char shaderName[256];
    file->GetUInt();
    file->GetString(name);
    file->GetString(shaderName);
    bool large = file->GetUInt() != 0;
    BillboardQuadGroup* group;
    if (large == true) {
        void* memory = BillboardQuadGroup::operator new(0xC8);
        group = memory ? ((BillboardQuadGroup*)memory)->sub_00698C00() : 0;
    } else {
        void* memory = BillboardQuadGroup::operator new(0x94);
        group = memory ? ((BillboardQuadGroup*)memory)->sub_00698830() : 0;
    }
    sub_006838D0(billboard->m_Group, group);
    billboard->vfunc_06(name);
    group->vfunc_06(name);
    Shader* shader = Find<Shader>(store, shaderName);
    if (!shader) {
        sub_005E1BB0(DAT_0076B07C, shaderName, name);
        void* memory = Shader::operator new(0x18);
        shader = memory ? ((Shader*)memory)->sub_0067E920(DAT_0076B074, 0) : 0;
    }
    group->vfunc_10(shader);
    group->m_Field80 = file->GetUInt() != 0;
    group->m_Field81 = file->GetUInt() != 0;
    group->m_Field82 = file->GetUInt() != 0;
    unsigned int count = file->GetUInt();
    unsigned int index = 0;
    group->m_Quads.sub_00468D60(count, 0);
    while (file->sub_006EB110()) {
        switch (file->sub_006EB150()) {
        case 0x10004:
            file->GetData(&group->m_Centre, 3, 4);
            group->m_Radius = file->GetFloat();
            break;
        case 0x10003:
            file->GetData(&group->m_BoxMin, 3, 4);
            file->GetData(&group->m_BoxMax, 3, 4);
            break;
        case 0x17005:
            if (index < count) {
                BillboardQuad*& slot = group->m_Quads.m_Data[index];
                BillboardQuad* quad = sub_006976F0(file, store);
                if (quad)
                    quad->vfunc_00();
                if (slot)
                    slot->vfunc_01();
                ++index;
                slot = quad;
            }
            break;
        case 0x17007: {
            file->GetUInt();
            math::Quaternion rotation;
            file->GetData(&rotation, 4, 4);
            group->m_Transform.FillRotation(rotation);
            Vector position;
            file->GetData(&position, 3, 4);
            group->m_Transform.FillTranslate(position);
            break;
        }
        case 0x1700A:
            if (large == true) {
                file->GetUInt();
                unsigned int mode = file->GetUInt();
                int axis;
                switch (mode) {
                case 0x48544F42: axis = 3; break;
                case 0x54524556: axis = 1; break;
                case 0x545A5248: axis = 2; break;
                default: axis = 0; break;
                }
                group->m_Field94 = axis;
                group->m_FieldA0[0] = (float)cos(file->GetFloat());
                group->m_FieldA0[1] = (float)cos(file->GetFloat());
                group->m_FieldA0[2] = (float)cos(file->GetFloat());
                group->m_FieldA0[3] = (float)cos(file->GetFloat());
            }
            break;
        case 0x1700B:
            if (large == true) {
                file->GetUInt();
                group->m_Field98 = sub_00695A50(file->GetUInt());
                group->m_FieldB0[0] = (float)cos(file->GetFloat());
                group->m_FieldB0[1] = (float)cos(file->GetFloat());
                group->m_FieldB0[2] = (float)cos(file->GetFloat());
                group->m_FieldB0[3] = (float)cos(file->GetFloat());
            }
            break;
        case 0x1700C:
            if (large == true) {
                file->GetUInt();
                group->m_Field9C = file->GetUInt() == 0x454E494C;
                group->m_FieldC0 = file->GetUInt();
                group->m_FieldC4 = file->GetUInt();
            }
            break;
        case 0x121204:
            sub_006839E0(billboard->m_Group, file, store);
            break;
        case 0x122000: {
            file->GetUInt();
            float fade = file->GetFloat();
            billboard->m_Fade = Clamp(fade, 0.0f, 1.0f);
            break;
        }
        }
        file->sub_006EB300();
    }
}

}
