// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/CompositeDrawableLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::CompositeDrawableLoader::vfunc_06 (0x00694A70, 1319 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Loads a composite drawable: its skeleton and pose, then each part it draws (a mesh, skin, particle system,
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00694A70.cpp --va 0x00694A70 --bin pc --match 'sub_00694A70@'
// bin: pc
// va: 0x00694A70
// what: Loads a composite drawable: its skeleton and pose, then each part it draws (a mesh, skin, particle system,
// what: billboard or other kind, found by name) and its pose or visibility animation.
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
    unsigned int sub_006EB350();        // the current chunk's id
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
    virtual content::LoadObject* vfunc_05();   // +0x14: makes a copy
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

class Pose : public core::IRefCount
{
};

class Skeleton : public core::IRefCount
{
public:
    Pose* sub_006684D0();   // makes a pose for this skeleton
};

class CompositeDrawable;

class Drawable : public content::LoadObject
{
public:
    virtual Drawable* vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12(Pose* pose);   // +0x30: sets its pose
    virtual void vfunc_13();
    virtual void vfunc_14();               // +0x38
    void sub_00683720();                   // finishes loading
    char m_pad04[0x34];
    unsigned char m_Flags;                 // +0x38
    char m_pad39[7];
    CompositeDrawable* m_Owner;            // +0x40
};

class Geometry : public Drawable {};
class PolySkin : public Drawable {};
class ParticleSystem : public Drawable {};
class BillboardObject : public Drawable {};

Drawable* __cdecl sub_00694620(EntityStore* store, const char* name);
Drawable* __cdecl sub_00694650(EntityStore* store, const char* name);
Drawable* __cdecl sub_00694680(EntityStore* store, const char* name);
Drawable* __cdecl sub_006946B0(EntityStore* store, const char* name);
Drawable* __cdecl sub_006946E0(EntityStore* store, const char* name);
void __cdecl sub_006682B0(EntityStore* store);

class FrameController : public content::LoadObject
{
};

class FrameControllerLoader : public content::ObjectLoader
{
};

class PoseAnimationController : public FrameController
{
public:
    void sub_0066DB60(Pose* pose);
};

class CompDrawVisibilityAnimationController : public FrameController
{
public:
    void sub_006A1BC0(CompositeDrawable* drawable);
};

struct PrimitiveEntry
{
    Drawable* m_Drawable;
    short m_Field04;
};

class ActivePrimitiveList : public core::IRefCount
{
public:
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    ActivePrimitiveList* sub_00694710(unsigned int count);   // the constructor
    void sub_00693700();
    char m_pad04[0x20];
    PrimitiveEntry* m_Entries;             // +0x24
    char m_pad28[8];
};

class DrawableHierarchy : public content::LoadObject
{
public:
    DrawableHierarchy() throw();
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    char m_pad04[0x34];
    unsigned char m_Flags;                 // +0x38
    char m_pad39[7];
};

class CompositeDrawable : public DrawableHierarchy
{
public:
    CompositeDrawable() throw()
    {
        m_Pose = 0;
        m_Primitives = 0;
        m_Field48 = 0;
        m_PoseAnimation = 0;
        m_VisibilityAnimation = 0;
    }
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();               // +0x38
    void sub_00693CA0();
    Pose* m_Pose;                          // +0x40
    ActivePrimitiveList* m_Primitives;     // +0x44
    int m_Field48;                         // +0x48
    PoseAnimationController* m_PoseAnimation;                 // +0x4C
    CompDrawVisibilityAnimationController* m_VisibilityAnimation;   // +0x50
};

class CompositeDrawableLoader : public content::ObjectLoader
{
public:
    virtual void sub_00694A70(CompositeDrawable** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void CompositeDrawableLoader::sub_00694A70(CompositeDrawable** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    char name[256];
    char skeletonName[256];
    file->GetUInt();
    file->GetString(name);
    file->GetString(skeletonName);
    unsigned int count = file->GetUInt();
    int index = 0;
    CompositeDrawable* drawable = new CompositeDrawable;
    drawable->vfunc_06(name);
    Skeleton* skeleton = Find<Skeleton>(store, skeletonName);
    if (skeleton)
        Assign(drawable->m_Pose, skeleton->sub_006684D0());
    void* memory = ActivePrimitiveList::operator new(0x30);
    drawable->m_Primitives = memory ? ((ActivePrimitiveList*)memory)->sub_00694710(count) : 0;
    drawable->m_Primitives->vfunc_00();
    while (file->sub_006EB110()) {
        switch (file->sub_006EB150()) {
        case 0x123001: {
            file->GetUInt();
            bool clone = file->GetUInt() != 0;
            char primitiveName[256];
            file->GetString(primitiveName);
            unsigned int kind = file->GetUInt();
            Drawable* part;
            if (kind & 1)
                part = Find<Geometry>(store, primitiveName);
            else if (kind & 2)
                part = Find<PolySkin>(store, primitiveName);
            else if (kind & 4)
                part = Find<ParticleSystem>(store, primitiveName);
            else if (kind & 8)
                part = Find<BillboardObject>(store, primitiveName);
            else if (kind & 0x10)
                part = sub_00694620(store, primitiveName);
            else if (kind & 0x20)
                part = sub_00694650(store, primitiveName);
            else if (kind & 0x40)
                part = sub_00694680(store, primitiveName);
            else if (kind & 0x80)
                part = sub_006946B0(store, primitiveName);
            else
                part = sub_006946E0(store, primitiveName);
            if (!part)
                sub_006682B0(store);
            if (clone == true)
                part = (Drawable*)part->vfunc_05();
            part->sub_00683720();
            if (part->m_Flags & 1)
                drawable->m_Flags |= 1;
            Drawable*& slot = drawable->m_Primitives->m_Entries[(unsigned short)index].m_Drawable;
            part->vfunc_00();
            if (slot)
                slot->vfunc_01();
            slot = part;
            part->vfunc_12(drawable->m_Pose);
            part->m_Owner = drawable;
            drawable->m_Primitives->m_Entries[(unsigned short)index].m_Field04 = (short)file->GetUInt();
            ++index;
            break;
        }
        case 0x121201: {
            FrameControllerLoader* loader = dynamic_cast<FrameControllerLoader*>(DAT_0085CE58->sub_006EA150(0x121201));
            loader->vfunc_00();
            content::LoadObject* loaded = 0;
            unsigned int loadedUid;
            loader->vfunc_06(&loaded, &loadedUid, file, store);
            if (loaded) {
                PoseAnimationController* poseAnimation = dynamic_cast<PoseAnimationController*>((FrameController*)loaded);
                CompDrawVisibilityAnimationController* visibility = dynamic_cast<CompDrawVisibilityAnimationController*>((FrameController*)loaded);
                if (poseAnimation) {
                    Assign(drawable->m_PoseAnimation, poseAnimation);
                    if (drawable->m_PoseAnimation)
                        drawable->m_PoseAnimation->sub_0066DB60(drawable->m_Pose);
                } else if (visibility) {
                    Assign(drawable->m_VisibilityAnimation, visibility);
                    if (drawable->m_VisibilityAnimation)
                        drawable->m_VisibilityAnimation->sub_006A1BC0(drawable);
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
    drawable->m_Primitives->sub_00693700();
    drawable->vfunc_14();
    drawable->sub_00693CA0();
    *object = drawable;
    *uid = sub_006DC230(name, 0);
}

}

