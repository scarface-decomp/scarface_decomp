// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/MultiControllerLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::MultiControllerLoader::vfunc_06 (0x006932A0, 1020 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Loads a multi-controller: its name, frame count and how it cycles, then finds each of its tracks (camera,
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006932A0.cpp --va 0x006932A0 --bin pc --match 'sub_006932A0@'
// bin: pc
// va: 0x006932A0
// what: Loads a multi-controller: its name, frame count and how it cycles, then finds each of its tracks (camera,
// what: light, shader, texture, particle and other animation controllers) by name and adds it.
// tool: Claude Opus 5.5

class DataStream
{
public:
    void sub_006EB050(void* buffer, int count, int size, int swap);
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
extern "C" unsigned int __cdecl sub_006DC230(const char* name, int);   // a name's uid
extern "C" unsigned int __cdecl sub_006683B0(const char* name);        // a name's id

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
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
class ObjectLoader : public core::IRefCount
{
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

class FrameController : public content::LoadObject
{
};
class BillboardQuadGroupAnimationController : public FrameController {};
class ExpressionAnimationController : public FrameController {};
class ParticleController : public FrameController {};
class TextureAnimationController : public FrameController {};
class ShaderAnimationController : public FrameController {};
class PoseAnimationController : public FrameController {};
class LightAnimationController : public FrameController {};
class CompDrawVisibilityAnimationController : public FrameController {};
class VertexAnimController : public FrameController {};

template <class T> inline T* Find(EntityStore* store, const char* name)
{
    unsigned int key = sub_006683B0(name);
    return (T*)store->vfunc_04(content::LoadInventory::DynamicCaster<T>(), key);
}

FrameController* __cdecl sub_00693270(EntityStore* store, const char* name);   // finds a camera's controller

class MultiController : public content::LoadObject
{
public:
    MultiController* sub_00693020(unsigned int a1, unsigned int a2, unsigned int a3);   // the constructor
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
    virtual void vfunc_18(int mode);     // +0x48: how it cycles
    virtual void vfunc_19();
    virtual void vfunc_20(int frames);   // +0x50: its frame count
    void sub_00692DB0(void* track);      // adds a track
    char m_pad04[0x48];
};

class MultiControllerLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void sub_006932A0(MultiController** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void MultiControllerLoader::sub_006932A0(MultiController** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    unsigned int version = file->GetUInt();
    char name[256];
    file->GetString(name);
    unsigned int cycle = file->GetUInt();
    unsigned int frames;
    if (version < 1)
        frames = (unsigned int)file->GetFloat();
    else
        frames = file->GetUInt();
    if (file->GetUInt())
        frames = 0;
    unsigned int a2 = file->GetUInt();
    unsigned int a3 = file->GetUInt();
    unsigned int a1 = file->GetUInt();
    void* memory = MultiController::operator new(0x4C);
    MultiController* controller = memory ? ((MultiController*)memory)->sub_00693020(a1, a2, a3) : 0;
    controller->vfunc_06(name);
    switch (cycle) {
    case 'DFKB':
        controller->vfunc_18(5);
        break;
    case 'DWF':
        controller->vfunc_18(2);
        break;
    case 'DLOH':
        controller->vfunc_18(1);
        break;
    case 'KCAB':
        controller->vfunc_18(3);
        break;
    case 'KBDF':
        controller->vfunc_18(4);
        break;
    default:
        controller->vfunc_18(0);
        break;
    }
    controller->vfunc_20(frames);
    while (file->sub_006EB110()) {
        if (file->sub_006EB150() == 0x121203) {
            file->GetUInt();
            char trackName[256];
            file->GetString(trackName);
            void* track;
            switch (file->GetUInt()) {
            case 'MAC':
                track = sub_00693270(store, trackName);
                break;
            case 'GQB':
                track = Find<BillboardQuadGroupAnimationController>(store, trackName);
                break;
            case 'PXE':
                track = Find<ExpressionAnimationController>(store, trackName);
                break;
            case 'XFE':
                track = Find<ParticleController>(store, trackName);
                break;
            case 'XET':
                track = Find<TextureAnimationController>(store, trackName);
                break;
            case 'DAHS':
                track = Find<ShaderAnimationController>(store, trackName);
                break;
            case 'NRTP':
                track = Find<PoseAnimationController>(store, trackName);
                break;
            case 'ETIL':
                track = Find<LightAnimationController>(store, trackName);
                break;
            case 'SIVP':
                track = Find<CompDrawVisibilityAnimationController>(store, trackName);
                break;
            case 'XTRV':
                track = Find<VertexAnimController>(store, trackName);
                break;
            default:
                track = Find<FrameController>(store, trackName);
                break;
            }
            controller->sub_00692DB0(track);
        }
        file->sub_006EB300();
    }
    *object = controller;
    *uid = sub_006DC230(name, 0);
}

}

