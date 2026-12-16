// bin: pc
// va: 0x00477680
// PARKED at 783/787 bytes (/G7; 230 of 231 instructions in place).
// Reads a model name and sets up the mesh materials and their children.
// Left: At the end of the inner loop the game reloads EBP before EDX. Ours reloads EDX first.
// Exact difference (jumps whose targets only shift left out):
//   +0x2A6 game: mov ebp,dword ptr [esp+0x14]; mov edx,dword ptr [esp+0x1c]
//          ours: mov edx,dword ptr [esp+0x1c]; mov ebp,dword ptr [esp+0x14]
// Tried, do not repeat: Unsigned, short and volatile indices, an output alias and moving the count or index
// initialization. Guarding the index fixes the reloads but reverses the stores at +0x1E2. Array accessors fix
// EBP but swap the ESI and EDX loads around it. Keep the allocation base for exception cleanup. Focused
// permuter 14,976 variants, stages 0/3: no change.
// what:
// tool: Codex (GPT-6) + Claude Opus 5.5 (Dnb4ever near-miss passes)

struct Reader
{
    void sub_006EB050(void*, unsigned, unsigned, int);
};

struct Stream
{
    char pad[0x284];
    Reader* reader;
    __forceinline void read(char* buffer) {
        unsigned char length;
        reader->sub_006EB050(&length, 1, 1, 1);
        unsigned n = length;
        reader->sub_006EB050(buffer, n, 1, 1);
        buffer[n] = 0;
    }
};

struct Child
{
    char pad[13];
    unsigned char active;
};

struct Material
{
    char pad[0x82];
    bool enabled;
    char pad1[13];
    int id;
    void sub_00703300(int);
};

struct Item
{
    Material* material;
    Child** begin;
    Child** end;
    int unknown;
};

struct Mesh
{
    char pad[0x44];
    Item* begin;
    Item* end;
};

struct Group
{
    Mesh* mesh;
    int unknown;
};

struct Geometry
{
    char pad[0x24];
    Group* begin;
    Group* end;
};

struct Model
{
    virtual void addref();
    virtual void release();
    char pad[0x40];
    Geometry* geometry;
    void sub_006943F0(int);
};

extern "C" char DAT_00737858;
struct Tag
{
    void* vt;
    Tag():vt(&DAT_00737858) {}
};

struct Resources
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual Model* find(Tag*, int);
};

namespace math
{
    struct Matrix
    {
        float data[16];
        void sub_006608C0();
        void sub_00660CE0(float);
    };
}

struct Base_00474BA0
{
    void* vt;
    char pad[16];
    math::Matrix matrix;
    int state;
    char pad1[40];
    unsigned char flags;
    char pad2[3];
    Base_00474BA0(int arg) {
        sub_00474BA0(arg);
    }
    void sub_00474BA0(int);
};

extern "C"
{
    void* OperatorNew_Lib(unsigned);
    int sub_006DC230(const char*, int);
    int sub_006683B0(const char*);
    void* sub_007027CC(void*, int, void*, void*, int);
    extern char DAT_007385E4, DAT_00737858, DAT_007C0C8C, DAT_007C05E4;
    extern const char* DAT_007C0C64;
}

extern "C" __declspec(dllimport) char* __cdecl strstr(const char*, const char*);
struct Class_006E9810
{
    static void operator delete(void* memory);
};

struct Object:Base_00474BA0, Class_006E9810
{
    Model* model;
    bool special;
    int f8c, f90, f94;
    static void* operator new(unsigned n) {
        return OperatorNew_Lib(n);
    }
    Object():Base_00474BA0(0), model((vt = &DAT_007385E4, (Model*)0)), f8c(0), f90(1000), f94(0) {
        state = 1;
    }
    void sub_00473AC0(float);
    void sub_00474AC0(int);
    void sub_00473E70(Model*, int, int);
};

struct Loader
{
    void sub_00477680(Object**, int*, Stream*, Resources*);
};

void Loader::sub_00477680(Object** output, int* hash, Stream* stream, Resources* resources)
{
    char buffer[256] = {0};
    stream->read(buffer);
    *hash = sub_006DC230(buffer, 0);
    Object* object = new Object;
    stream->read(buffer);
    bool special = false;
    if (strstr(buffer, DAT_007C0C64) == buffer) special = true;
    object->special = special;
    if (special) {
        object->flags |= 2;
        object->sub_00473AC0(40.0f);
    }
    else object->flags &= ~2;
    int resourceId = sub_006683B0(buffer);
    Model* model = resources->find(&Tag(), resourceId);
    if (model) model->addref();
    if (object->model) object->model->release();
    object->model = model;
    model->sub_006943F0(0);
    Geometry* geometry = model->geometry;
    int id = 0;
    int count = (unsigned short)(geometry->end-geometry->begin);
    for (int i = 0; i<count; ++i) {
        Mesh* mesh = geometry->begin[(unsigned short) i].mesh;
        int size = mesh->end-mesh->begin;
        for (int j = 0; j<size; ++j) {
            Item* item = &mesh->begin[j];
            Material* material = item->material;
            if (sub_007027CC(material, 0, &DAT_007C05E4, &DAT_007C0C8C, 0)) {
                if (material->enabled) material->id = id++;
                material->sub_00703300(28);
            }
            else {
                if (special) material->sub_00703300(38);
                else material->sub_00703300(39);
            }
            int num = item->end-item->begin;
            for (int k = 0; k<num; ++k) item->begin[k]->active = false;
        }
    }
    object->sub_00474AC0(1);
    object->sub_00473E70(model, 0, 0);
    object->flags &= ~1;
    object->matrix.sub_006608C0();
    object->matrix.sub_00660CE0(2.0f);
    *output = object;
}
