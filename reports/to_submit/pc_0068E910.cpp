// verify: python portal/verify.py reports/to_submit/pc_0068E910.cpp --va 0x0068E910 --bin pc --match 'sub_0068E910@'
// bin: pc
// va: 0x0068E910
// what: Loads a sprite: its name, size and shader, then one image or a list of frames, and wraps the sprite in a
// what: drawable object.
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

class Shader : public core::IRefCount
{
};

class Image : public core::IRefCount
{
};

class ImageLoader
{
public:
    Image* sub_0068C4D0(ChunkFile* file, int kind);
};

class Sprite : public core::IRefCount
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    Sprite* sub_0068E7E0(Image* image, Shader* shader, int a3, unsigned int width, unsigned int height, unsigned int a6);
    Sprite* sub_0068E120(Image** images, unsigned int a2, unsigned int a3, unsigned int count, Shader* shader, int a6,
                         unsigned int width, unsigned int height, unsigned int a9);
};

class DrawableContainer : public content::LoadObject
{
public:
    DrawableContainer(unsigned int count) throw();
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    char m_pad04[0x4C];
};

class SpriteObject : public DrawableContainer
{
public:
    SpriteObject(unsigned int count) throw() : DrawableContainer(count) {}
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
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33(Sprite* sprite);   // +0x84: sets its sprite
};

class SpriteLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual Image* vfunc_10(ChunkFile* file, int kind);   // +0x28: loads one frame
    virtual void sub_0068E910(SpriteObject** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
    char m_pad04[0x10];
    unsigned int m_Field14;               // +0x14
    ImageLoader* m_ImageLoader;           // +0x18
};

void SpriteLoader::sub_0068E910(SpriteObject** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    Image* image = 0;
    char name[256];
    file->GetString(name);
    unsigned int width = file->GetUInt();
    unsigned int height = file->GetUInt();
    char shaderName[256];
    file->GetString(shaderName);
    unsigned int a2 = file->GetUInt();
    unsigned int a3 = file->GetUInt();
    unsigned int count = file->GetUInt();
    file->GetUInt();
    Image** images = (Image**)OperatorNew(count * 4);
    int index = 0;
    while (file->sub_006EB110()) {
        switch (file->sub_006EB150()) {
        case 0x19001:
            images[index] = vfunc_10(file, 0x20);
            images[index]->vfunc_00();
            ++index;
            break;
        case 0x3510:
            image = m_ImageLoader->sub_0068C4D0(file, 0x20);
            break;
        }
        file->sub_006EB300();
    }
    if (image) {
        Shader* shader = Find<Shader>(store, shaderName);
        void* memory = Sprite::operator new(0x9C);
        Sprite* sprite = memory ? ((Sprite*)memory)->sub_0068E7E0(image, shader, 1, width, height, m_Field14) : 0;
        SpriteObject* drawable = new SpriteObject(1);
        drawable->vfunc_06(name);
        drawable->vfunc_33(sprite);
        image->vfunc_01();
        *object = drawable;
        *uid = sub_006DC230(name, 0);
    } else if (images) {
        Shader* shader = Find<Shader>(store, shaderName);
        void* memory = Sprite::operator new(0x9C);
        Sprite* sprite = memory ? ((Sprite*)memory)->sub_0068E120(images, a2, a3, count, shader, 1, width, height, m_Field14) : 0;
        SpriteObject* drawable = new SpriteObject(1);
        drawable->vfunc_06(name);
        drawable->vfunc_33(sprite);
        *object = drawable;
        *uid = sub_006DC230(name, 0);
    }
}

}
