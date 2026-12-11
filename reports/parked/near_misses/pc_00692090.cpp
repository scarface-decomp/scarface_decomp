// PARKED near miss: 1566 of 1594 bytes (/G7; /G6 is far worse). Writer session, 2026-12-11.
// Everything but stack-slot choice matches: code, calls, branches, the 'RAPS'/'MEPS' switch (written as a
// switch so 'RAPS' is tested second but laid out first), all 60 addresses. What differs: the game puts the
// spilled `this` at esp+0x38 (ours 0x3C), the shader's DynamicCaster temporary at 0x3C (ours 0x34, shared
// with the uid), and the header values one slot lower (extraId 0x28, a1C4 0x20, a184 0x24, a180 0x2C,
// overLife2 0x34). Tried, no gain: declaring the header values first in either order, naming the version
// read, a named `int zero`, a named caster local, the caster in one expression, the animation case as a
// __forceinline helper, other value types (float a180/a184/overLife1), other store orders (worse).
// The four tags 'TRA', 'ROT', 'VIS' (and 'TRA' VECT) need reports/numbers_not_addresses.json entries before
// this can be kept.
// bin: pc
// va: 0x00692090
// what: Loads a sprite particle emitter: its settings, shader and renderer, then its bounds, its animation (which
// what: sets how particles change over their life, or the emitter's blend states and motion channels) and extra parts.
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

namespace math {
class Matrix
{
public:
    void Identity();
    float m[16];
};
}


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

class Shader : public core::IRefCount
{
};

template <class T> class Array
{
public:
    void sub_00468D60(int count, const T& value);   // resizes, filling with value
    T* m_Data;
    int m_Count;
    int m_Capacity;
};

class Channel
{
public:
    core::IRefCount* sub_0066DF20(unsigned int name, unsigned int type);
};

class ParticleAnimation : public content::LoadObject
{
public:
    Channel* sub_0066DF70(int index);
    char m_pad04[0x14];
    unsigned int m_Kind;                 // +0x18
    char m_pad1C[0x8];
    int m_GroupCount;                    // +0x24
};

class AnimationLoader : public content::ObjectLoader
{
public:
    int sub_0066E150();
    void sub_00692840(int value);
};

class OverLifeAttributes : public core::IRefCount
{
public:
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    OverLifeAttributes* sub_006879E0(ParticleAnimation* animation, unsigned int a2, float a3);
};

class EmitterBlendState : public core::IRefCount
{
public:
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    EmitterBlendState* sub_00686770(Channel* channel);
};

class SpriteParticleRenderer : public core::IRefCount
{
public:
    SpriteParticleRenderer() throw();
    char m_pad04[4];
};

class ParticleExtra : public core::IRefCount
{
};

class ExtraHandler
{
public:
    bool sub_006910F0(unsigned int chunk);
    ParticleExtra* sub_00691130(ChunkFile* file, EntityStore* store);
};

extern "C" core::IRefCount* __cdecl sub_00690F50(unsigned int id);

class SpriteParticleEmitter : public content::LoadObject
{
public:
    SpriteParticleEmitter() throw();
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10(Shader* shader);   // +0x28: sets its shader
    char m_pad04[0xC];
    Vector m_BoxMin;                      // +0x10
    Vector m_BoxMax;                      // +0x1C
    Vector m_Centre;                      // +0x28
    float m_Radius;                       // +0x34
    char m_pad38[0x48];
    ParticleExtra* m_Extra;               // +0x80
    core::IRefCount* m_Field84;           // +0x84
    SpriteParticleRenderer* m_Renderer;   // +0x88
    int m_BlendCount;                     // +0x8C
    char m_pad90[0xD];
    bool m_Field9D;                       // +0x9D
    bool m_Field9E;                       // +0x9E
    char m_pad9F[0x89];
    core::IRefCount* m_Translation;       // +0x128
    core::IRefCount* m_Rotation;          // +0x12C
    char m_pad130[4];
    core::IRefCount* m_Visibility;        // +0x134
    math::Matrix* m_Matrix;               // +0x138
    float m_Field13C;                     // +0x13C
    float m_Field140;                     // +0x140
    char m_pad144[0x14];
    bool m_Field158;                      // +0x158
    char m_pad159[0x27];
    unsigned int m_Field180;              // +0x180
    unsigned int m_Field184;              // +0x184
    char m_pad188[0x30];
    OverLifeAttributes* m_OverLife;       // +0x1B8
    ParticleAnimation* m_EmitterAnimation;   // +0x1BC
    ParticleAnimation* m_ParticleAnimation;  // +0x1C0
    Array<int> m_Field1C4;                // +0x1C4
    Array<EmitterBlendState*> m_BlendStates; // +0x1D0
};

class DefaultParticleEmitterHandler
{
public:
    void sub_006838D0(SpriteParticleEmitter** out, SpriteParticleEmitter* emitter);
    void sub_006839E0(SpriteParticleEmitter** out, ChunkFile* file, EntityStore* store);
    void sub_00692090(SpriteParticleEmitter** out, ChunkFile* file, EntityStore* store, ExtraHandler* extras);
};

void DefaultParticleEmitterHandler::sub_00692090(SpriteParticleEmitter** out, ChunkFile* file, EntityStore* store, ExtraHandler* extras)
{
    char name[256];
    char shaderName[256];
    file->GetUInt();
    file->GetString(name);
    file->GetString(shaderName);
    unsigned int extraId = file->GetUInt();
    bool b1 = file->GetUInt() != 0;
    bool b2 = file->GetUInt() != 0;
    int a1C4 = file->GetUInt();
    bool b3 = file->GetUInt() != 0;
    unsigned int overLife1 = file->GetUInt();
    unsigned int overLife2 = file->GetUInt();
    unsigned int a180 = file->GetUInt();
    unsigned int a184 = file->GetUInt();
    float f13C = file->GetFloat();
    float f140 = file->GetFloat();
    SpriteParticleEmitter* emitter = new SpriteParticleEmitter;
    sub_006838D0(out, emitter);
    emitter->vfunc_06(name);
    emitter->vfunc_10(Find<Shader>(store, shaderName));
    emitter->m_Field9E = b2;
    emitter->m_Field158 = b3;
    emitter->m_Field184 = a184;
    emitter->m_Field13C = f13C;
    emitter->m_Field180 = a180;
    emitter->m_Field9D = b1;
    emitter->m_Field140 = f140;
    emitter->m_Field1C4.sub_00468D60(a1C4, 0);
    if (f13C > 0.0f || f140 > 0.0f) {
        emitter->m_Matrix = new math::Matrix;
        emitter->m_Matrix->Identity();
    }
    emitter->m_Renderer = new SpriteParticleRenderer;
    emitter->m_Renderer->vfunc_00();
    Assign(emitter->m_Field84, sub_00690F50(extraId));
    while (file->sub_006EB110()) {
        switch (file->sub_006EB150()) {
        case 0x10004:
            file->GetData(&emitter->m_Centre, 3, 4);
            emitter->m_Radius = file->GetFloat();
            break;
        case 0x10003:
            file->GetData(&emitter->m_BoxMin, 3, 4);
            file->GetData(&emitter->m_BoxMax, 3, 4);
            break;
        case 0x121000: {
            AnimationLoader* loader = dynamic_cast<AnimationLoader*>(DAT_0085CE58->sub_006EA150(0x121000));
            loader->vfunc_00();
            int saved = loader->sub_0066E150();
            loader->sub_00692840(1);
            ParticleAnimation* animation;
            unsigned int uid;
            loader->vfunc_06((content::LoadObject**)&animation, &uid, file, store);
            if (animation) {
                switch (animation->m_Kind) {
                case 0x52415053: {
                    Assign(emitter->m_ParticleAnimation, animation);
                    void* memory = OverLifeAttributes::operator new(0x30);
                    Assign(emitter->m_OverLife, memory ? ((OverLifeAttributes*)memory)->sub_006879E0(animation, overLife1, (float)overLife2) : 0);
                    break;
                }
                case 0x4D455053: {
                    Assign(emitter->m_EmitterAnimation, animation);
                    int count = animation->m_GroupCount;
                    emitter->m_BlendStates.sub_00468D60(count, 0);
                    for (int i = 0; i < count; ++i) {
                        void* memory = EmitterBlendState::operator new(0x4C);
                        emitter->m_BlendStates.m_Data[emitter->m_BlendCount] =
                            memory ? ((EmitterBlendState*)memory)->sub_00686770(animation->sub_0066DF70(i)) : 0;
                        emitter->m_BlendStates.m_Data[emitter->m_BlendCount]->vfunc_00();
                        ++emitter->m_BlendCount;
                    }
                    Channel* channel = animation->sub_0066DF70(0);
                    emitter->m_Translation = channel->sub_0066DF20(0x415254, 0x54434556);
                    emitter->m_Rotation = channel->sub_0066DF20(0x544F52, 0x544F52);
                    emitter->m_Visibility = channel->sub_0066DF20(0x534956, 0x4C4F4F42);
                    break;
                }
                }
            }
            loader->sub_00692840(saved);
            loader->vfunc_01();
            break;
        }
        case 0x121204:
            sub_006839E0(out, file, store);
            break;
        default:
            if (extras && extras->sub_006910F0(file->sub_006EB350()) == 1)
                Assign(emitter->m_Extra, extras->sub_00691130(file, store));
            break;
        }
        file->sub_006EB300();
    }
}

}
