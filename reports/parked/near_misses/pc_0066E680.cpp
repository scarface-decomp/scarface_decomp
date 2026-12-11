// bin: pc
// va: 0x0066E680
// what: Loads an animation: its name, kind, frame count and frame rate, then its groups of channels, its
// what: memory pool and its named sections with their frame ranges, and sorts its groups.
// tool: Claude Opus 5.5
//
// NEAR MISS: 1015 of 1295 bytes (/G7, --match 'sub_0066E680@'). The header, the inline Animation constructor (on
// pure3d::Entity's), the chunk switch, the groups, the play mode and the sort match. Left:
// (1) the memory-pool allocation in chunk 0x121401: the game keeps the size in edi and reads the pool's base before
// storing its new used size; ours keeps it in edx and stores first (tried reading both fields into locals first);
// (2) the frame ranges: the game forms (sections + index*20) first and adds j*8 in the address mode, and does not
// turn the zero-filling loop into a count-down; ours adds index*20 + j*8 first. Tried: a byte offset instead of
// the index (377: `this` and the zero register swap), an accessor returning the section, the ranges as a struct
// array or one float array, signed/unsigned j and index, a while loop, reading straight into the stores (371).

#define _DLL
#include <stdlib.h>
#include <string.h>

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
    void GetString(char* buffer)
    {
        int size = GetUChar();
        stream->sub_006EB050(buffer, size, 1, 1);
        buffer[size] = 0;
    }
};

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);
void* __cdecl OperatorNew(unsigned int size);
int __cdecl SetCurrentHeap(int heap);
extern "C" unsigned int __cdecl sub_006DC230(const char* name, int);   // a name's uid
extern "C" int __cdecl sub_0066E4F0(const void* a, const void* b);
extern "C" int __cdecl sub_0066E520(const void* a, const void* b);
extern "C" unsigned int DAT_008316A0;

class EntityStore;

namespace pure3d {

class Entity
{
public:
    Entity() throw();
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
    int m_Field04;
    int m_Field08;
};

// A block of memory that the animation's sections are carved from.
class AnimationMemory
{
public:
    virtual void vfunc_00();
    char m_pad04[0x10];
    unsigned int m_Used;                  // +0x14
    char m_pad18[4];
    char* m_Base;                         // +0x1C

    void* Allocate(unsigned int size)
    {
        if (size) {
            unsigned int start = (m_Used + 3) & ~3;
            void* block = m_Base + start;
            m_Used = start + size;
            return block;
        }
        return 0;
    }
};

class AnimationGroup;

struct AnimationSection
{
    unsigned int m_Name;
    float m_Range[2][2];
};

class Animation : public Entity
{
public:
    Animation()
    {
        m_Frames = 0;
        m_Rate = 30.0f;
        m_Cyclic = false;
        m_Kind = 0;
        m_Field1C = 0;
        m_Field20 = 0;
        m_GroupCount = 0;
        m_Groups = 0;
        m_Memory = 0;
        m_Field30 = 0;
        m_SectionCount = 0;
        m_Sections = 0;
    }
    unsigned int m_Frames;                // +0x0C
    float m_Rate;                         // +0x10
    bool m_Cyclic;                        // +0x14
    unsigned int m_Kind;                  // +0x18
    unsigned int m_Field1C;               // +0x1C
    unsigned int m_Field20;               // +0x20
    int m_GroupCount;                     // +0x24
    AnimationGroup** m_Groups;            // +0x28
    AnimationMemory* m_Memory;            // +0x2C
    char m_Field30;                       // +0x30
    int m_SectionCount;                   // +0x34
    AnimationSection* m_Sections;         // +0x38

};

class AnimationLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void sub_0066E680(Animation** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
    AnimationMemory* sub_0066E320(ChunkFile* file);
    AnimationGroup* sub_0066E160(ChunkFile* file, EntityStore* store, AnimationMemory* memory);
    char m_pad04[0x14];
    unsigned int m_Field18;               // +0x18
    int m_Heap;                           // +0x1C
    int m_Field20;                        // +0x20
};

void AnimationLoader::sub_0066E680(Animation** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    int heap = -1;
    if (m_Heap != -1)
        heap = SetCurrentHeap(m_Heap);
    file->GetUInt();
    char name[256];
    file->GetString(name);
    Animation* animation = new Animation;
    animation->vfunc_06(name);
    animation->m_Kind = file->GetUInt();
    animation->m_Frames = file->GetUInt();
    animation->m_Rate = file->GetFloat();
    animation->m_Cyclic = file->GetUInt() == 1;
    int mode = 1;
    animation->m_Field20 = m_Field18;
    int index = 0;
    while (file->sub_006EB110()) {
        switch (file->sub_006EB150()) {
        case 0x121006:
            if (!animation->m_GroupCount) {
                AnimationMemory* memory = sub_0066E320(file);
                animation->m_Memory = memory;
                if (memory)
                    memory->vfunc_00();
                animation->m_SectionCount = m_Field20;
            }
            break;
        case 0x121002: {
            file->GetUInt();
            int count = file->GetUInt();
            animation->m_GroupCount = count;
            if (count > 0) {
                animation->m_Groups = (AnimationGroup**)OperatorNew(count * 4);
                memset(animation->m_Groups, 0, animation->m_GroupCount * 4);
                for (int i = 0; file->sub_006EB110() && i < animation->m_GroupCount; ++i) {
                    file->sub_006EB150();
                    animation->m_Groups[i] = sub_0066E160(file, store, animation->m_Memory);
                    file->sub_006EB300();
                }
            }
            break;
        }
        case 0x121008: {
            unsigned int value = file->GetUInt();
            DAT_008316A0 = value;
            if (value > 0) {
                if (value < 6)
                    mode = value;
                else
                    mode = 1;
            }
            break;
        }
        case 0x121402:
            file->GetUInt();
            animation->m_Field1C = file->GetUInt();
            break;
        case 0x121401: {
            if (!animation->m_Sections) {
                AnimationMemory* memory = animation->m_Memory;
                if (memory) {
                    memory->vfunc_00();
                    animation->m_Sections = (AnimationSection*)animation->m_Memory->Allocate(animation->m_SectionCount * sizeof(AnimationSection));
                } else
                    animation->m_Sections = (AnimationSection*)OperatorNew(animation->m_SectionCount * sizeof(AnimationSection));
            }
            char sectionName[256];
            file->GetString(sectionName);
            file->GetUInt();
            animation->m_Sections[index].m_Name = sub_006DC230(sectionName, 0);
            unsigned int ranges = file->GetUInt();
            unsigned int j;
            for (j = 0; j < ranges; ++j) {
                float start = file->GetFloat();
                animation->m_Sections[index].m_Range[j][0] = start + 1.0f;
                float end = file->GetFloat();
                animation->m_Sections[index].m_Range[j][1] = end + 1.0f;
            }
            for (; j < 2; ++j) {
                animation->m_Sections[index].m_Range[j][0] = 0.0f;
                animation->m_Sections[index].m_Range[j][1] = 0.0f;
            }
            ++index;
            break;
        }
        }
        file->sub_006EB300();
    }
    animation->m_Field30 = (char)mode;
    if (animation->m_GroupCount > 0) {
        switch (animation->m_Field20) {
        case 1:
            qsort(animation->m_Groups, animation->m_GroupCount, 4, sub_0066E4F0);
            break;
        case 0:
            qsort(animation->m_Groups, animation->m_GroupCount, 4, sub_0066E520);
            break;
        }
    }
    if (m_Heap != -1)
        SetCurrentHeap(heap);
    *object = animation;
    *uid = sub_006DC230(name, 0);
}

}
