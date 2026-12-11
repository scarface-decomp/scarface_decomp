// bin: pc
// va: 0x00691370
// what: Loads a particle system: its name, flags, colour and position, then its controller, bounds, fade and the
// what: settings of each of its emitters, and gives it a default controller when the file has none.
// tool: Claude Opus 5.5
//
// NEAR MISS: 1057 of 1087 bytes (/G7, --match 'sub_00691370@'). Layout, reads, chunk switch, the controller
// sub-loader, the clamp and the default controller all match. Left: (1) in the emitter loop the game calls the
// settings' +0x10 first, keeps the result in a stack temporary and then calls the emitter's +0x44 with the emitter
// held in ebx; ours calls the emitter first. Tried: operands either way round, `!=` with continue, a local for the
// settings' value (frame shrinks by 4: 730), an inline member of the settings, no emitter local (418). (2) In the
// frame-controller case, releasing the loaded object uses edx/eax the other way round (two bytes).
// Later the same day: writing the test as an inline member of the emitter that takes the settings' value,
// `emitter->IsKind(m_Settings[i]->vfunc_04())` with `IsKind(k) { return vfunc_17() == k; }`, gives the game's call
// order, but the emitter then stays in ebx for the whole loop and the frame is 4 bytes smaller than the game's
// (0x144 for 0x148; 730 bytes match because every stack offset moves). The game keeps the emitter in a stack slot
// ([esp+0x14]) and reloads ebx from it at the top of each pass. An address-taken emitter local did not change that.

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
extern "C" unsigned int __cdecl sub_006DC230(const char* name, int);   // a name's uid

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
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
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
    virtual void vfunc_06(content::LoadObject** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};
}

class LoaderList
{
public:
    content::ObjectLoader* sub_006EA150(unsigned int chunk);
};
extern "C" LoaderList* DAT_0085CE58;

struct Colour
{
    void sub_006626E0(void* out);        // converts into the system's colour
    unsigned int m_Value[4];
};

struct Vector
{
    float x, y, z;
};

struct Bounds
{
    void sub_00660C90(const Vector& v);
    char m_pad00[0x10];
};

struct NameUid
{
    void sub_00668370(const NameUid& other);
    unsigned int m_Value[2];
};

namespace pure3d {

class FrameController : public content::LoadObject
{
};

class FrameControllerLoader : public content::ObjectLoader
{
};

class ParticleController : public FrameController
{
public:
    ParticleController() throw();         // 0x6A1380
    char m_pad04[0x4];
    NameUid m_Name;                       // +0x08
    char m_pad10[0x40];
};

// What an emitter's settings are read into.
class EmitterSettings
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual unsigned int vfunc_04();      // +0x10
};

class ParticleEmitter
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
    virtual unsigned int vfunc_17();      // +0x44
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
    virtual void vfunc_31(EmitterSettings* settings);   // +0x7C
};

struct EmitterSlot
{
    ParticleEmitter* m_Emitter;
    char m_pad04[0xC];
};

class SubLoader
{
public:
    unsigned char sub_006910F0(unsigned int chunk);
    void sub_006911A0(EmitterSlot* slot, ChunkFile* file, EntityStore* store);
};

class ParticleSystem : public content::LoadObject
{
public:
    ParticleSystem(unsigned int count) throw();   // 0x67D860
    void sub_0067DBB0(ParticleController* controller);
    char m_pad04[0x4];
    NameUid m_Name;                       // +0x08
    Vector m_Position;                    // +0x10
    Vector m_Velocity;                    // +0x1C
    Vector m_Field28;                     // +0x28
    unsigned int m_Field34;               // +0x34
    unsigned char m_Flag0 : 1;            // +0x38
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    char m_pad39[3];
    float m_Fade;                         // +0x3C
    char m_pad40[4];
    EmitterSlot* m_Emitters;              // +0x44
    char m_pad48[8];
    float m_Field50;                      // +0x50
    unsigned int m_Field54;               // +0x54
    Bounds m_Bounds;                      // +0x58
    char m_pad68[0x30];
    ParticleController* m_Controller;     // +0x98
    char m_pad9C[4];
};

class ParticleSystemLoader : public content::ObjectLoader
{
public:
    virtual void sub_00691370(content::LoadObject** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
    char m_pad04[0x10];
    unsigned int m_Count;                 // +0x14
    EmitterSettings* m_Settings[8];       // +0x18
    SubLoader* m_SubLoader;               // +0x38
};

template <class T> inline T Clamp(T value, T low, T high)
{
    if (value >= low && value <= high)
        return value;
    return value > high ? high : low;
}

void ParticleSystemLoader::sub_00691370(content::LoadObject** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    file->GetUInt();
    char name[256];
    file->GetString(name);
    unsigned int field54 = file->GetUInt();
    unsigned int field50 = file->GetUInt();
    unsigned int flag = file->GetUInt();
    bool hasFlag = flag != 0;
    Colour colour;
    file->GetData(colour.m_Value, 4, 4);
    Vector bounds;
    file->GetData(&bounds, 3, 4);
    unsigned int count = file->GetUInt();
    ParticleSystem* system = new ParticleSystem(count);
    system->vfunc_06(name);
    system->m_Field54 = field54;
    system->m_Field50 = (float)field50;
    system->m_Flag2 = hasFlag;
    colour.sub_006626E0(&system->m_Bounds);
    system->m_Bounds.sub_00660C90(bounds);
    int index = 0;
    while (file->sub_006EB110()) {
        switch (file->sub_006EB150()) {
        case 0x10003:
            file->GetData(&system->m_Position, 3, 4);
            file->GetData(&system->m_Velocity, 3, 4);
            break;
        case 0x10004:
            file->GetData(&system->m_Field28, 3, 4);
            system->m_Field34 = file->GetUInt();
            break;
        case 0x121201: {
            FrameControllerLoader* loader = dynamic_cast<FrameControllerLoader*>(DAT_0085CE58->sub_006EA150(0x121201));
            loader->vfunc_00();
            content::LoadObject* loaded = 0;
            unsigned int loadedUid;
            loader->vfunc_06(&loaded, &loadedUid, file, store);
            if (loaded) {
                ParticleController* controller = dynamic_cast<ParticleController*>((FrameController*)loaded);
                if (controller) {
                    system->sub_0067DBB0(controller);
                    loader->vfunc_01();
                    break;
                }
                if (loaded) {
                    loaded->vfunc_01();
                    loaded = 0;
                }
            }
            loader->vfunc_01();
            break;
        }
        case 0x122000: {
            file->GetUInt();
            float fade = file->GetFloat();
            system->m_Fade = Clamp(fade, 0.0f, 1.0f);
            break;
        }
        default:
            if (m_SubLoader->sub_006910F0(file->sub_006EB350()) == 1) {
                m_SubLoader->sub_006911A0(&system->m_Emitters[index], file, store);
                ParticleEmitter* emitter = system->m_Emitters[index].m_Emitter;
                for (unsigned int i = 0; i < m_Count; ++i) {
                    if (emitter->vfunc_17() != m_Settings[i]->vfunc_04())
                        continue;
                    emitter->vfunc_31(m_Settings[i]);
                    break;
                }
                ++index;
            }
            break;
        }
        file->sub_006EB300();
    }
    if (!system->m_Controller) {
        ParticleController* controller = new ParticleController;
        controller->m_Name.sub_00668370(system->m_Name);
        system->sub_0067DBB0(controller);
    }
    *object = system;
    *uid = sub_006DC230(name, 0);
}

}
