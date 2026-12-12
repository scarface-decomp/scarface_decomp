// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/ExpressionGroupLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ExpressionGroupLoader::vfunc_06 (0x00690110, 470 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Loads an expression group: its name, the skeleton it belongs to, its list of joint indices and its
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00690110.cpp --va 0x00690110 --bin pc --match 'sub_00690110@'
// bin: pc
// va: 0x00690110
// what: Loads an expression group: its name, the skeleton it belongs to, its list of joint indices and its
// what: expressions.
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

namespace pure3d {

class ExpressionLoader : public content::ObjectLoader
{
};

class ExpressionGroup : public content::LoadObject
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    ExpressionGroup* sub_00690020(int count);    // the constructor
    char m_pad04[0x8];
    content::LoadObject** m_Expressions;  // +0x0C
    char m_pad10[0x8];
    unsigned int m_SkeletonId;            // +0x18
    unsigned int* m_Indices;              // +0x1C
};

class ExpressionGroupLoader : public content::ObjectLoader
{
public:
    virtual void sub_00690110(ExpressionGroup** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void ExpressionGroupLoader::sub_00690110(ExpressionGroup** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    char name[256];
    char skeletonName[256];
    file->GetUInt();
    file->GetString(name);
    file->GetString(skeletonName);
    int count = file->GetUInt();
    void* memory = ExpressionGroup::operator new(0x28);
    ExpressionGroup* group = memory ? ((ExpressionGroup*)memory)->sub_00690020(count) : 0;
    group->vfunc_06(name);
    group->m_SkeletonId = sub_006683B0(skeletonName);
    for (int i = 0; i < count; ++i)
        group->m_Indices[i] = file->GetUInt();
    int index = 0;
    while (file->sub_006EB110()) {
        if (file->sub_006EB150() == 0x21000) {
            ExpressionLoader* loader = dynamic_cast<ExpressionLoader*>(DAT_0085CE58->sub_006EA150(file->sub_006EB350()));
            if (loader) {
                content::LoadObject* expression = 0;
                unsigned int expressionUid;
                loader->vfunc_06(&expression, &expressionUid, file, 0);
                expression->vfunc_00();
                group->m_Expressions[index] = expression;
                ++index;
            }
        }
        file->sub_006EB300();
    }
    *object = group;
    *uid = sub_006DC230(name, 0);
}

}

