// bin: pc
// va: 0x004EE3D0
// PARKED at 2756/2760 bytes (/G7; 820 of 823 instructions in place).
// Chooses a spawn point, creates a vehicle by kind and optionally sets up its driver.
// Left: On the special path the game forms the switch index in EAX, keeping EDI intact. Ours subtracts one from
// EDI and uses it for the bounds check and jump. The table itself matches.
// Exact difference (jumps whose targets only shift left out):
//   +0x743 game: lea eax,[edi-1]
//          ours: add edi,-1
//   +0x748 game: cmp eax,3
//          ours: cmp edi,3
//   +0x751 game: jmp dword ptr [eax*4+0x4eee88]
//          ours: jmp dword ptr [edi*4+0x4eee88]
// Tried, do not repeat: Rebased cases, switching directly on kind, barriers, owner aliases and volatile copies.
// Loading kind earlier fixes the switch but reverses the loads at +0x6FA and +0x701. Removing both owner
// qualifiers also fixes those loads but changes the driver setup at +0x600 and adds a jump. Keep the RoadPath
// constructor and destructor for exception cleanup. Focused permuter 16,832 variants, stages 0/3: no change.
// what:
// tool: Codex (GPT-6) + Claude Opus 5.5 (Dnb4ever near-miss passes)

extern "C" void _ReadWriteBarrier();
struct Obj;
struct V
{
    float x, y, z;
};

struct Info
{
    const char* a, *b, *c, *resource, *d;
    int e;
    unsigned char f, g;
    void sub_00604320();
};

// RoadPath constructor and destructor.
struct Class_0044DBC0_and_0044DC10
{
    Class_0044DBC0_and_0044DC10(int, int);
    ~Class_0044DBC0_and_0044DC10();
    char bytes[72];
    bool sub_0044D460();
    bool sub_0044CBC0();
};

typedef Class_0044DBC0_and_0044DC10 Area;
struct Obj
{
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void setPosition(V*);
    virtual void setDirection(V*);
    virtual void f31();
    virtual void f32();
    virtual void f33();
    virtual void f34();
    virtual void f35();
    virtual void f36();
    virtual void f37();
    virtual void f38();
    virtual void* getShape();
    virtual void f40();
    virtual void f41();
    virtual void f42();
    virtual void f43();
    virtual void f44();
    virtual void f45();
    virtual void f46();
    virtual void f47();
    virtual void f48();
    virtual void f49();
    virtual void f50();
    virtual void f51();
    virtual void f52();
    virtual void f53();
    virtual void f54();
    virtual void f55();
    virtual void f56();
    virtual void f57();
    virtual void f58();
    virtual void f59();
    virtual void f60();
    virtual void setState(int);
    bool sub_004EE3D0(int, bool);
    void sub_004EC140(int, int, int);
    bool sub_00602710(int, Obj**, Obj**);
    bool sub_00602440(int, Obj**, int);
    bool sub_004ED1E0(int, int, Obj*);
    bool sub_004E9C60(V*, V*);
    bool sub_004E9A70(int, V*, V*, Area*, int);
    bool sub_004EBB60(V*, int);
    Obj* sub_006027F0(const char*, int);
    bool sub_004E8A20(V*);
    bool sub_004ED160(int, int);
    Obj* sub_0063B330(const char*, int);
    Obj* sub_0063B540(const char*, int);
    Obj* sub_0063B480(const char*, int);
    Obj* sub_00633C50(const char*, int);
    Obj* sub_006323A0(const char*, int);
    Obj* sub_00634810(const char*, int);
    void sub_004453D0(const char*, int, const char*);
    void sub_004E8530(unsigned, unsigned, unsigned, unsigned, unsigned);
    Obj* sub_006E9820();
    void sub_00570A40(V*);
    void sub_00442DE0(V*);
    void sub_00638180(int);
    void* sub_00448020();
    void sub_00528AE0(Obj*);
    void sub_004ED760(int, Obj*, Info**, int, int, int);
    void sub_004ED7F0(int, Obj*, int, int);
    void sub_00442E40(float);
    Obj* sub_00636650(int);
    Obj* sub_00637370();
    void sub_005758F0(int, unsigned);
    void sub_00602790(int, Obj*);
    Obj* sub_00636740();
    float* sub_004D0B10();
    void sub_00444DE0();
};

template<class T>__forceinline T& at(void* p, int n)
{
    return *(T*)((char*) p+n);
}

#define I(p,n) at<int>(p,n)
#define U(p,n) at<unsigned>(p,n)
#define F(p,n) at<float>(p,n)
#define B(p,n) at<unsigned char>(p,n)
#define P(p,n) at<Obj*>(p,n)
extern "C"
{
    Obj* DAT_0082C020, *DAT_00824978;
    char DAT_0073CF34[], DAT_0073CF84[], DAT_0073CF70[], DAT_0073CF5C[], DAT_0073CF28[], DAT_0073BB18[],
        DAT_0073CF48[];
    unsigned DAT_00822B2C, DAT_00822B30, DAT_00822B34;
    float DAT_0073CF44;
    Obj* sub_0043CE20(unsigned, int);
    unsigned sub_006DC190(const char*, int);
    bool sub_0044E410(V*, float, float, V*, int, int);
    unsigned sub_00462D50(void*);
    void sub_00462DF0(void*, void*);
}

unsigned sub_006DC230(const char*, int);
struct Class_0063B330
{
    char bytes[0x104];
    static void* operator new(unsigned n, int pool) throw() {
        return sub_0043CE20(n, pool);
    }
    Class_0063B330(const char*, int) throw();
};

struct Class_0063B540
{
    char bytes[0x118];
    static void* operator new(unsigned n, int pool) throw() {
        return sub_0043CE20(n, pool);
    }
    Class_0063B540(const char*, int) throw();
};

struct Class_0063B480
{
    char bytes[0x104];
    static void* operator new(unsigned n, int pool) throw() {
        return sub_0043CE20(n, pool);
    }
    Class_0063B480(const char*, int) throw();
};

struct Class_00633C50
{
    char bytes[0xf0];
    static void* operator new(unsigned n, int pool) throw() {
        return sub_0043CE20(n, pool);
    }
    Class_00633C50(const char*, int) throw();
};

struct Class_006323A0
{
    char bytes[0xec];
    static void* operator new(unsigned n, int pool) throw() {
        return sub_0043CE20(n, pool);
    }
    Class_006323A0(const char*, int) throw();
};

struct Class_00634810
{
    char bytes[0xec];
    static void* operator new(unsigned n, int pool) throw() {
        return sub_0043CE20(n, pool);
    }
    Class_00634810(const char*, int) throw();
};

template<bool special>__forceinline Obj* create(int kind, Info& info, Area& area)
{
    Obj* object = 0;
    switch (kind) {
        case 1: {
            unsigned hash;
            if (special) hash = !info.c?sub_006DC190(info.b, 0):sub_006DC190(info.c, 0);
            else if (info.c) hash = sub_006DC190(info.c, 0);
            else hash = sub_006DC190(info.b, 0);
            if (hash == DAT_00822B2C) {
                object = (Obj*) new(13) Class_0063B330(info.a, 13);
            }
            else if (hash == DAT_00822B30) {
                object = (Obj*) new(13) Class_0063B540(info.a, 13);
            }
            else {
                object = (Obj*) new(13) Class_0063B480(info.a, 13);
                if (hash != DAT_00822B34) object->sub_004453D0(DAT_0073BB18, 0, info.b);
            }
            F(object, 0xf0) = special?0.f:14.f;
            if (area.sub_0044D460()) {
                if (area.sub_0044CBC0()) object->sub_004E8530(U(&area, 0x3c), U(&area, 0x1c), U(&area, 0x20),
                    U(&area, 0x2c), U(&area, 0x30));
                else object->sub_004E8530(U(&area, 0x3c), U(&area, 0x1c), U(&area, 0x28), U(&area, 0x2c),
                    U(&area, 0x30));
            }
            break;
        }
        case 2: {
            object = (Obj*) new(13) Class_00633C50(info.a, 13);
            object->sub_004453D0(DAT_0073BB18, 0, info.b);
            F(object, 0xbc) = special?0.f:14.f;
            break;
        }
        case 3: {
            object = (Obj*) new(13) Class_006323A0(info.a, 13);
            object->sub_004453D0(DAT_0073BB18, 0, info.b);
            break;
        }
        case 4: {
            object = (Obj*) new(13) Class_00634810(info.a, 13);
            object->sub_004453D0(DAT_0073BB18, 0, info.b);
            break;
        }
    }
    return object;
}

struct Group
{
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void add(Obj*);
};

template<bool special>__forceinline Obj* setup(Obj* volatile&self, int& kind, Info& info, Obj* resource,
    V& position, V& direction, V& adjusted, Area& area, Info** driver, int k)
{
    Obj* object = create<special>(special?k:kind, info, area);
    P(object, 0xac) = resource->sub_006E9820();
    if (*(volatile int*)&kind == 1) {
        if (sub_0044E410(&position, 1.25f, 1.25f, &adjusted, 0, 0)) {
            object->setPosition(&adjusted);
            object->sub_00570A40(&adjusted);
        }
        else {
            object->setPosition(&position);
            object->sub_00570A40(&position);
        }
    }
    else {
        object->setPosition(&position);
        object->sub_00570A40(&position);
    }
    object->setDirection(&direction);
    object->sub_00442DE0(&direction);
    F(object, 0xbc) = special?0.f:14.f;
    P(object, 0xb4) = resource;
    object->setState(2);
    object->f7();
    object->sub_00638180(1);
    object->setDirection(&direction);
    void* shape = object->getShape();
    unsigned flags = sub_00462D50(shape);
    B(resource->sub_006E9820(), 0x38) = flags;
    sub_00462DF0(shape, resource->sub_006E9820()->sub_00448020());
    Group* group = (Group*) P(self, 0x40+kind*8);
    struct Table
    {
        void* slot[29];
        void (__fastcall*add)(Group*, Table*, Obj*);
    };
    Table* vt = *(Table**) group;
    vt->add(group, vt, object);
    DAT_00824978->sub_00528AE0(object);
    if (kind != 3) self->sub_004ED760(0, object, special?0:driver, special?0:1, 0, 0);
    self->sub_004ED7F0(0, object, 0, 0);
    object->sub_00442E40(500.f);
    return object;
}

__forceinline bool capacity(Obj* self)
{
    int available = 21-at<short>(P(self, 0x40), 0x38);
    if (available >= 1) {
        if (B(self, 0x3bf) <= 0 || U(self, 0x3c0) <= 2) return true;
    }
    else {
        int missing = 1-available;
        _ReadWriteBarrier();
        self->sub_004EC140(0, missing, 2);
    }
    return false;
}

__forceinline bool capacitySecond(Obj* self)
{
    Obj* group = P(self, 0x40);
    int available = 21-at<short>(group, 0x38);
    if (available >= 1) {
        if (B(self, 0x3bf) <= 0 || U(self, 0x3c0) <= 2) return true;
    }
    else {
        int missing = 1-available;
        _ReadWriteBarrier();
        self->sub_004EC140(0, missing, 2);
    }
    return false;
}

bool Obj::sub_004EE3D0(int kind, bool special)
{
    Obj* volatile saved = this;
    if (!special && !capacity(this)) return false;
    struct Work
    {
        V position;
        Obj* first;
        Info info;
        Obj* second;
        V direction;
        Info* driver;
        V adjusted;
    };
    Work w;
    bool paired;
    Obj* manager = DAT_0082C020;
    _ReadWriteBarrier();
    paired = true;
    if (!manager->sub_00602710(1, &w.first, &w.second)) {
        paired = false;
        if (!DAT_0082C020->sub_00602440(1, &w.first, 0)) return false;
        if (!DAT_0082C020->sub_00602440(0, &w.second, 1)) return false;
    }
    if (!sub_004ED1E0(kind, 1, w.first)) return false;
    Area area(11, 25);
    if (false) {
        failure:return false;
    }
    if (!(special && !paired && sub_004E9C60(&w.position, &w.direction))) {
        if (!capacitySecond(this)) goto failure;
        _ReadWriteBarrier();
        special = false;
        if (!sub_004E9A70(kind, &w.position, &w.direction, &area, 0)) goto failure;
    }
    if (!sub_004EBB60(&w.position, 0)) goto failure;
    w.info.sub_00604320();
    w.info.a = DAT_0073CF34;
    w.info.b = DAT_0073CF84;
    w.info.resource = at<const char*>(w.first, 4);
    if (!special) {
        Info person;
        person.sub_00604320();
        person.a = DAT_0073CF34;
        static unsigned hash = sub_006DC230(DAT_0073CF70, 0);
        person.b = sub_006DC230(w.info.resource, 0) == hash?DAT_0073CF5C:DAT_0073CF28;
        person.resource = at<const char*>(w.second, 4);
        w.driver = &person;
        Obj* resource = DAT_0082C020->sub_006027F0(w.info.resource, 1);
        if (!resource || (B(resource, 0x16)&127) || !sub_004ED1E0(kind, 1,
            resource) || (kind == 1 && !sub_004E8A20(&w.position)) || !sub_004ED160(1, 2)) goto failure;
        Obj* object = setup<false>(saved, kind, w.info, resource, w.position, w.direction, w.adjusted, area,
            &w.driver, kind);
        Obj* actor = object->sub_00636650(0)->sub_00637370();
        static unsigned anim = sub_006DC230(DAT_0073CF48, 0);
        actor->sub_005758F0(1, anim);
    }
    else {
        Obj* resource = DAT_0082C020->sub_006027F0(w.info.resource, 1);
        if (!resource || (B(resource, 0x16)&127)) goto failure;
        int k = *(volatile int*)&kind;
        Obj* owner = saved;
        if (!owner->sub_004ED1E0(k, 1,
            resource) || (k == 1 && !owner->sub_004E8A20(&w.position)) || !owner->sub_004ED160(0, 2)) goto failure;
        Obj* object = setup<true>(saved, kind, w.info, resource, w.position, w.direction, w.adjusted, area, 0, k);
        float* size = object->sub_00636740()->sub_004D0B10();
        if (size[1]+size[0]>DAT_0073CF44) {
            object->sub_00444DE0();
            goto failure;
        }
    }
    Obj* first = w.first;
    Obj* endManager = DAT_0082C020;
    _ReadWriteBarrier();
    endManager->sub_00602790(1, first);
    if (w.second && !special) DAT_0082C020->sub_00602790(0, w.second);
    return true;
}
