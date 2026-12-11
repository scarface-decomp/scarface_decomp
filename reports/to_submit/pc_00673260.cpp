// verify: python portal/verify.py reports/to_submit/pc_00673260.cpp --va 0x00673260 --bin pc --match 'sub_00673260@'
// bin: pc
// va: 0x00673260
// what: Reads an entity channel (a list of keys, each naming an object to switch to over time) and returns it.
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

class Entity : public core::IRefCount
{
};

class ChannelPool
{
public:
    void* sub_0066DED0(unsigned int size, int kind);   // allocates from the pool
};

class EntityChannel
{
public:
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    EntityChannel* sub_00670F40(unsigned int count, ChannelPool* pool);   // the constructor
    void* m_vtable;
    unsigned int m_Field04;              // +0x04
    unsigned int m_Field08;              // +0x08
    char m_pad0C[0x8];
    unsigned short* m_Frames;            // +0x14
    Entity** m_Values;                   // +0x18
};

class DefaultChannelHandler
{
public:
    EntityChannel* sub_00673260(ChunkFile* file, EntityStore* store, ChannelPool* pool);
};

EntityChannel* DefaultChannelHandler::sub_00673260(ChunkFile* file, EntityStore* store, ChannelPool* pool)
{
    file->GetUInt();
    unsigned int a08 = file->GetUInt();
    unsigned int count = file->GetUInt();
    EntityChannel* channel;
    if (!pool) {
        void* memory = EntityChannel::operator new(0x1C);
        channel = memory ? ((EntityChannel*)memory)->sub_00670F40(count, pool) : 0;
    } else {
        void* memory = pool->sub_0066DED0(0x1C, 7);
        channel = memory ? ((EntityChannel*)memory)->sub_00670F40(count, pool) : 0;
    }
    channel->m_Field08 = a08;
    file->GetData(channel->m_Frames, count, 2);
    for (unsigned int i = 0; i < count; ++i) {
        char name[256];
        file->GetString(name);
        channel->m_Values[i] = Find<Entity>(store, name);
        if (channel->m_Values[i])
            channel->m_Values[i]->vfunc_00();
    }
    while (file->sub_006EB110()) {
        if (file->sub_006EB150() == 0x121110) {
            file->GetUInt();
            channel->m_Field04 = file->GetUInt();
        }
        file->sub_006EB300();
    }
    return channel;
}

}
