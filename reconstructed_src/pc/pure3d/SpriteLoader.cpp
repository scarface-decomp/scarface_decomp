// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/SpriteLoader.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::SpriteLoader::vfunc_07 (0x0068E0E0, 10 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::SpriteLoader::vfunc_07 (Proto 0x0021EBC0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::SpriteLoader::vfunc_07 (Proto 0x0068E0E0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class SpriteLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07(bool a1);
    char m_pad04[0x1D];
    bool m_Field21; // +0x21
};

bool SpriteLoader::vfunc_07(bool a1)
{
    m_Field21 = a1;
    return a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::SpriteLoader::vfunc_03 (0x0068E780, 83 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::SpriteLoader::vfunc_03 (Proto 0x0021F230), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::SpriteLoader::vfunc_03 (Proto 0x0068E780, 83 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
    virtual void vfunc_01();
    void sub_0068AE90();
};

extern "C" char DAT_0073523C[];
extern "C" char DAT_0076A93C[];
extern "C" void __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_006E9810(int);

namespace pure3d {

class SpriteLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual SpriteLoader* vfunc_03(int a1);
    char m_pad04[0x10];
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

SpriteLoader* SpriteLoader::vfunc_03(int a1)
{
    int t1, t3, t5;

    t1 = m_Field18;
    *(int*)this = (int)DAT_0076A93C;
    ((Object*)t1)->vfunc_01();
    t3 = m_Field14;
    if (m_Field14) {
        ((Object*)t3)->vfunc_00(1);
    }
    t5 = m_Field1C;
    if (m_Field1C) {
        ((Object*)t5)->sub_0068AE90();
        sub_0043CE70(t5);
    }
    *(int*)this = (int)DAT_0073523C;
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::SpriteLoader::vfunc_06 (0x0068E910, 814 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Loads a sprite: its name, size and shader, then one image or a list of frames, and wraps the sprite in a
// ============================================================================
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

