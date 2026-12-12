// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/PolySkinLoader.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::PolySkinLoader::vfunc_03 (0x006954B0, 56 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::PolySkinLoader::vfunc_03 (PC 0x006954B0, 56 bytes)
// what: Destroys a skin loader: drops its primitive-group loader, resets it to the base part,
//       frees its memory when asked (flag bit 0) and returns it.

extern "C" char DAT_0073523C[];   // base part's virtual table
extern "C" char DAT_0076AE94[];   // pure3d::PolySkinLoader's virtual table
extern "C" void __cdecl sub_006E9810(void* p);   // frees the memory

namespace core {
struct IRefCount
{
    virtual void vfunc_00();
    virtual void vfunc_01();   // drops a reference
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

namespace pure3d {

class PolySkinLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual PolySkinLoader* vfunc_03(int flags);
    char m_pad04[0x18];
    core::IRefCount* m_PrimGroups;   // +0x1C: its pure3d::PrimGroupLoader
};

PolySkinLoader* PolySkinLoader::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_0076AE94;
    Release(m_PrimGroups);
    *(int*)this = (int)DAT_0073523C;
    if (flags & 1) {
        sub_006E9810(this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::PolySkinLoader::vfunc_06 (0x006954F0, 1370 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Loads a skinned mesh: its name and skeleton, then its primitive groups, bounding box and sphere, drawing
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006954F0.cpp --va 0x006954F0 --bin pc --match 'sub_006954F0@'
// bin: pc
// va: 0x006954F0
// what: Loads a skinned mesh: its name and skeleton, then its primitive groups, bounding box and sphere, drawing
// what: settings, expression controller, offsets and fade, and finishes it.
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

namespace pure3d {

template <class T> inline T* Find(EntityStore* store, const char* name)
{
    unsigned int key = sub_006683B0(name);
    return (T*)store->vfunc_04(content::LoadInventory::DynamicCaster<T>(), key);
}

template <class T> inline void Assign(T*& member, T* value)
{
    if (value)
        value->vfunc_00();
    if (member)
        member->vfunc_01();
    member = value;
}

template <class T> inline T Clamp(T value, T low, T high)
{
    if (value >= low && value <= high)
        return value;
    return value > high ? high : low;
}

// How a primitive group is drawn.
struct DrawSettings
{
    unsigned char m_Flag[7];
    char m_pad07[0x21];
};

class Skeleton : public core::IRefCount
{
public:
    char m_pad04[0x8];
    int m_JointCount;                     // +0x0C
};

class Pose : public core::IRefCount
{
public:
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    Pose* sub_006A49D0(int joints);       // the constructor
};

class FrameController : public content::LoadObject
{
};

class FrameControllerLoader : public content::ObjectLoader
{
};

class PolySkin;

class ExpressionAnimationController : public FrameController
{
public:
    void sub_0069F6B0(PolySkin* skin);
};

class OffsetList : public core::IRefCount
{
};

class VertexAnimObject : public core::IRefCount
{
public:
    VertexAnimObject(PolySkin* skin) throw();
    char m_pad04[0x14];
};

class OffsetListLoader
{
public:
    OffsetListLoader* sub_0046D130();     // the constructor
    void sub_005E1BB0();                  // the destructor
    OffsetList* sub_006ADB10(ChunkFile* file, EntityStore* store);
};

class PrimGroupLoader
{
public:
    void sub_00692840(unsigned int a1);
    void sub_006A7DF0(void* slot, ChunkFile* file, EntityStore* store, Pose* pose, unsigned char a5, DrawSettings* settings);
};

struct GroupSlot
{
    char m_pad[0x10];
};

class DrawableContainer : public content::LoadObject
{
public:
    DrawableContainer(unsigned int count) throw();
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    void sub_00683720();                  // finishes loading
    char m_pad04[0xC];
    Vector m_BoxMin;                      // +0x10
    Vector m_BoxMax;                      // +0x1C
    Vector m_Centre;                      // +0x28
    float m_Radius;                       // +0x34
    char m_pad38[4];
    float m_Fade;                         // +0x3C
    DrawableContainer* m_Self;            // +0x40
    GroupSlot* m_Groups;                  // +0x44
    char m_pad48[8];
};

class PolySkin : public DrawableContainer
{
public:
    PolySkin(unsigned int count) throw() : DrawableContainer(count)
    {
        m_Field50 = 0;
        m_Field54 = 0;
        m_Pose = 0;
        m_Skeleton = 0;
        m_Field60 = 0;
        m_Offsets = 0;
        m_Binding = 0;
        m_Controller = 0;
        m_Self = this;
    }
    unsigned char m_Field50;              // +0x50
    int m_Field54;                        // +0x54
    Pose* m_Pose;                         // +0x58
    Skeleton* m_Skeleton;                 // +0x5C
    int m_Field60;                        // +0x60
    OffsetList* m_Offsets;                // +0x64
    VertexAnimObject* m_Binding;             // +0x68
    ExpressionAnimationController* m_Controller;   // +0x6C
};

class PolySkinLoader : public content::ObjectLoader
{
public:
    virtual void sub_006954F0(PolySkin** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
    char m_pad04[0x10];
    unsigned char m_Field14;              // +0x14
    unsigned int m_Field18;               // +0x18
    PrimGroupLoader* m_GroupLoader;       // +0x1C
    DrawSettings m_Settings;              // +0x20
};

void PolySkinLoader::sub_006954F0(PolySkin** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    DrawSettings settings = m_Settings;
    char name[256];
    file->GetString(name);
    file->GetUInt();
    char skeletonName[256];
    file->GetString(skeletonName);
    PolySkin* skin = new PolySkin(file->GetUInt());
    skin->vfunc_06(name);
    skin->m_Skeleton = Find<Skeleton>(store, skeletonName);
    if (skin->m_Skeleton) {
        void* memory = Pose::operator new(0x28);
        skin->m_Pose = memory ? ((Pose*)memory)->sub_006A49D0(skin->m_Skeleton->m_JointCount + 1) : 0;
        skin->m_Pose->vfunc_00();
        skin->m_Skeleton->vfunc_00();
    }
    int index = 0;
    while (file->sub_006EB110()) {
        switch (file->sub_006EB150()) {
        case 0x10020:
            m_GroupLoader->sub_00692840(m_Field18);
            m_GroupLoader->sub_006A7DF0(&skin->m_Groups[index], file, store, skin->m_Pose, m_Field14, &settings);
            ++index;
            break;
        case 0x10004:
            file->GetData(&skin->m_Centre, 3, 4);
            skin->m_Radius = file->GetFloat();
            break;
        case 0x10003:
            file->GetData(&skin->m_BoxMin, 3, 4);
            file->GetData(&skin->m_BoxMax, 3, 4);
            break;
        case 0x10021:
            file->GetUInt();
            settings.m_Flag[0] = (unsigned char)file->GetUInt();
            settings.m_Flag[1] = (unsigned char)file->GetUInt();
            settings.m_Flag[2] = (unsigned char)file->GetUInt();
            settings.m_Flag[3] = (unsigned char)file->GetUInt();
            settings.m_Flag[4] = (unsigned char)file->GetUInt();
            settings.m_Flag[5] = (unsigned char)file->GetUInt();
            settings.m_Flag[6] = (unsigned char)file->GetUInt();
            break;
        case 0x122000: {
            file->GetUInt();
            float fade = file->GetFloat();
            skin->m_Fade = Clamp(fade, 0.0f, 1.0f);
            break;
        }
        case 0x121305: {
            OffsetListLoader reader;
            reader.sub_0046D130();
            OffsetList* offsets = reader.sub_006ADB10(file, store);
            Assign(skin->m_Offsets, offsets);
            Assign(skin->m_Binding, new VertexAnimObject(skin));
            reader.sub_005E1BB0();
            break;
        }
        case 0x121201: {
            FrameControllerLoader* loader = dynamic_cast<FrameControllerLoader*>(DAT_0085CE58->sub_006EA150(0x121201));
            loader->vfunc_00();
            content::LoadObject* loaded = 0;
            unsigned int loadedUid;
            loader->vfunc_06(&loaded, &loadedUid, file, store);
            if (loaded) {
                ExpressionAnimationController* controller = dynamic_cast<ExpressionAnimationController*>((FrameController*)loaded);
                if (controller) {
                    Assign(skin->m_Controller, controller);
                    if (skin->m_Controller)
                        skin->m_Controller->sub_0069F6B0(skin);
                } else if (loaded) {
                    loaded->vfunc_01();
                    loaded = 0;
                }
            }
            loader->vfunc_01();
            break;
        }
        }
        file->sub_006EB300();
    }
    skin->sub_00683720();
    *object = skin;
    *uid = sub_006DC230(name, 0);
}

}

