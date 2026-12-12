// bin: pc
// va: 0x0069B1A0
// what: Loads a light: its name, kind (ambient, point or directional), colour, falloff and settings, then the
// what: position, direction, shadow and other chunks that follow, and builds a light of that kind.
// tool: Claude Opus 5.5
//
// NEAR MISS: 851 of 1352 bytes (/G7, --match 'sub_0069B1A0@'). The header reads, the chunk switch (bodies in the
// game's order 0x13001, 2, 3, 6, 4, 8) and every light's calls are right. What is left is block layout after the
// switch on the light's kind: the game tests 0, 1 and 2, falls through into the directional light's code, has the
// point light jump back into the directional light's last calls, and puts the `*object = 0` fallback at the very
// end. Ours always places the fallback straight after the test (so everything after it shifts) and lets the
// directional light jump forward into the point light's calls instead. Tried: the three cases in all six orders
// with the fallback first or last (849-851), `return` in each case with `*object = 0` after the switch (845),
// one `*object = result` after the switch (851, and then the fallback's own bytes match the game's), an if/else
// chain (832), /G6 (330).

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

struct Vector
{
    float x, y, z;
};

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
}

namespace pure3d {

class Light : public content::LoadObject
{
public:
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09(float x, float y, float z);   // +0x24: sets its position
    virtual void vfunc_10(const Vector& position);      // +0x28: sets its position
    void sub_00688C20(unsigned int colour);   // sets its colour
    void sub_00688C80(bool on);
    void sub_00688CC0(float angle);
    void sub_00688E10(const Vector& a, const Vector& b);
    void sub_0068A6F0(int shadow);
    void sub_00517CE0(int mode);
    char m_pad04[0x9];
    bool m_Field0D;                       // +0x0D
    bool m_Field0E;                       // +0x0E
    char m_pad0F[1];
    unsigned int m_Colour;                // +0x10
    unsigned int m_Field14;               // +0x14
};

class DirectionalLight : public Light
{
public:
    DirectionalLight* sub_006892A0();     // the constructor
    void sub_00689310(float x, float y, float z);   // sets its direction
};

class PointLight : public Light
{
public:
    PointLight* sub_006894F0();           // the constructor
    void sub_00689580(float a, float b, float c);   // sets its falloff
};

class AmbientLight : public Light
{
public:
    AmbientLight* sub_00689450();         // the constructor
};

class LightLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void sub_0069B1A0(Light** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void LightLoader::sub_0069B1A0(Light** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    char name[256];
    file->GetString(name);
    *uid = sub_006DC230(name, 0);
    file->GetUInt();
    unsigned int type = file->GetUInt();
    unsigned int colour = file->GetUInt();
    float c0 = file->GetFloat();
    float c1 = file->GetFloat();
    float c2 = file->GetFloat();
    bool on = file->GetUInt() != 0;
    Vector direction;
    direction.x = 0.0f;
    direction.y = -1.0f;
    direction.z = 0.0f;
    Vector position;
    position.x = 0.0f;
    position.y = 0.0f;
    position.z = 0.0f;
    int shadow = 0;
    Vector a;
    a.x = 0.0f;
    a.y = 0.0f;
    a.z = 0.0f;
    Vector b;
    b.x = 0.0f;
    b.y = 0.0f;
    b.z = 0.0f;
    float angle = 0.0f;
    bool flag = false;
    int mode = 0;
    while (file->sub_006EB110()) {
        file->sub_006EB150();
        switch (file->sub_006EB350()) {
        case 0x13001:
            file->GetData(&direction, 3, 4);
            break;
        case 0x13002:
            file->GetData(&position, 3, 4);
            break;
        case 0x13003:
            file->GetUInt();
            file->GetUInt();
            file->GetUInt();
            file->GetUInt();
            break;
        case 0x13006:
            switch (file->GetUInt()) {
            case 1:
                shadow = 1;
                break;
            case 2:
                shadow = 2;
                break;
            case 3:
                shadow = 3;
                break;
            default:
                shadow = 0;
                break;
            }
            file->GetData(&a, 3, 4);
            file->GetData(&b, 3, 4);
            while (file->sub_006EB110()) {
                file->sub_006EB150();
                if (file->sub_006EB350() == 0x13007)
                    angle = file->GetFloat();
                file->sub_006EB300();
            }
            break;
        case 0x13004:
            flag = file->GetUInt() == 1;
            break;
        case 0x13008:
            switch (file->GetUInt()) {
            case 1:
                mode = 1;
                break;
            case 2:
                mode = 2;
                break;
            default:
                mode = 0;
                break;
            }
            break;
        }
        file->sub_006EB300();
    }
    Light* result;
    switch (type) {
    case 2: {
        void* memory = DirectionalLight::operator new(0x60);
        DirectionalLight* light = memory ? ((DirectionalLight*)memory)->sub_006892A0() : 0;
        light->vfunc_06(name);
        light->sub_00688C20(colour);
        light->m_Field14 = colour;
        light->vfunc_10(position);
        light->sub_00689310(direction.x, direction.y, direction.z);
        light->sub_00688C80(on);
        light->sub_0068A6F0(shadow);
        light->sub_00688E10(a, b);
        light->m_Field0E = flag;
        light->sub_00688CC0(angle);
        light->sub_00517CE0(mode);
        result = light;
        break;
    }
    case 1: {
        void* memory = PointLight::operator new(0x64);
        PointLight* light = memory ? ((PointLight*)memory)->sub_006894F0() : 0;
        light->vfunc_06(name);
        light->sub_00688C20(colour);
        light->m_Field14 = colour;
        light->vfunc_09(position.x, position.y, position.z);
        light->sub_00688C80(on);
        light->sub_00689580(c0, c1, c2);
        light->sub_0068A6F0(shadow);
        light->sub_00688E10(a, b);
        light->m_Field0E = flag;
        light->sub_00688CC0(angle);
        light->sub_00517CE0(mode);
        result = light;
        break;
    }
    case 0: {
        void* memory = AmbientLight::operator new(0x54);
        AmbientLight* light = memory ? ((AmbientLight*)memory)->sub_00689450() : 0;
        light->vfunc_06(name);
        light->sub_00688C20(colour);
        light->m_Field14 = colour;
        light->vfunc_10(position);
        light->sub_00688C80(on);
        light->sub_0068A6F0(shadow);
        light->sub_00688E10(a, b);
        light->sub_00688CC0(angle);
        light->sub_00517CE0(mode);
        result = light;
        break;
    }
    default:
        result = 0;
        break;
    }
    *object = result;
}

}
