// bin: pc
// va: 0x0060BEF0
// PARKED at 1008/1010 bytes (/G7; 266 of 268 instructions in place).
// Builds the render instance and sets its model, flags, owner and transform.
// Left: The game loads the renderer into EAX and uses it to fetch the data pointer for sub_004227A0. Ours uses
// EDX for the renderer.
// Exact difference (jumps whose targets only shift left out):
//   +0x2C4 game: mov eax,dword ptr [esi+0xc8]; mov eax,dword ptr [eax+0xd0]
//          ours: mov edx,dword ptr [esi+0xc8]; mov eax,dword ptr [edx+0xd0]
// Tried, do not repeat: Named temporaries, register hints, volatile reads, direct field access, references and
// a typed queue entry. Inlining the call as a member gets EAX but moves the vector address from ECX to EDX at
// +0x2D0. Keep the allocation base's operator delete for the constructor failure path. Focused permuter 14,272
// variants, stages 0/3: no change.
// what:
// tool: Codex Astra + Claude Opus 5.5 (Dnb4ever near-miss passes)

struct Self;
struct Vec
{
    float x, y, z;
    Vec(const Vec& r):x(r.x), y(r.y), z(r.z) {}
};

extern "C"
{
    extern int DAT_007C6480, DAT_0082CBA0, DAT_0082CBAC;
    extern unsigned char DAT_0082CBA8, DAT_0082C8BC[];
    extern int DAT_0082C8B8[];
    extern char DAT_0073A638[];
    extern unsigned DAT_007DDA00;
    extern float DAT_0072F994;
    void* __cdecl sub_004ACCB0(unsigned);
    void __cdecl OperatorDelete(void*);
    void __cdecl sub_00492520(Self*, int, const char*);
    void __cdecl sub_004227A0(void*, void*, const Vec*);
}

struct Class_0043C710_and_0043C730
{
    int previousHeap;
    Class_0043C710_and_0043C730(int);
    ~Class_0043C710_and_0043C730();
};

struct Obj
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29(Self*);
    char pad[30];
    bool active;
    char p23;
    char vec[0x110];
    unsigned link;
    char p138[56];
    unsigned flags;
    int isActive() const {
        return active;
    }
};

extern "C" Obj* __cdecl sub_00443A00(unsigned);
extern "C" Obj* __cdecl sub_00427230(unsigned, int);
struct Handle
{
    unsigned id;
    void sub_004BF5B0(Obj*);
    Obj* get() {
        return sub_00443A00(id);
    }
};

extern "C" Handle DAT_0082CBC0;
struct Extra
{
    void sub_006C8230(void*);
};

struct Options
{
    char pad[12];
    float a, b;
    unsigned char active;
    char p15[3];
    Vec pos, col;
    void sub_004AEF00();
};

struct Allocator
{
    void sub_004AF6B0();
};

extern "C" Allocator* __stdcall sub_0042A180(Options*);
struct Pair
{
    Self* owner;
    int value;
    void sub_004ACBF0();
};

struct Small
{
    void sub_004ACC70(int);
};

struct Class_004ACCD0
{
    static void operator delete(void*);
};

struct Class_004AE3C0 : Class_004ACCD0
{
    char pad[0xc4];
    Small small;
    char pC5[11];
    void* data;
    char rest[0x80];
    static void* operator new(unsigned n) {
        return sub_004ACCB0(n);
    }
    Class_004AE3C0(const Vec&);
    void sub_004ACCF0(void*);
    void sub_004ACF90(bool);
    void sub_004ACD20(void*);
    void sub_004ACF70(bool);
    void sub_004AD0D0(Self*);
    void sub_004ACD30(void*);
    void sub_004ADEC0(void*);
    void sub_004AED60(Handle*, Pair*);
    void sub_004AED70(bool);
    void sub_004AE1B0(bool);
    void* getData() {
        return data;
    }
    void sub_004ACD60();
    void sub_004AD1B0(Vec*);
    bool sub_004ACDF0();
    Extra* sub_004ACDE0();
};

typedef int(__fastcall*Get)(Self*);
typedef void(__fastcall*Set)(Self*, int, int);
typedef void(__fastcall*NoArg)(Self*);
typedef void(__fastcall*Add)(Obj*, int, Self*);
#define F(T,o) (*(T*)((char*)this+(o)))
struct Self
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17(bool);
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual bool v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    char p[0xbc];
    unsigned id;
    int count;
    Class_004AE3C0* renderer;
    Handle handle;
    char pD0[12];
    int dc;
    char pE0[48];
    Vec pos;
    Options* options;
    char p120[8];
    unsigned char flags128, flags129;
    void sub_0060AAB0(int);
    void sub_0060A450();
    void sub_0060A880(float, float);
    void sub_0060A400();
    void sub_0060BEF0();
};

void Self::sub_0060BEF0()
{
    Class_0043C710_and_0043C730 guard(DAT_007C6480);
    if (flags128&2) sub_0060AAB0(1);
    Obj* src = sub_00443A00(id);
    if (!src || !src->isActive()) return;
    Class_004AE3C0* render;
    Vec v(pos);
    render = new Class_004AE3C0(v);
    renderer = render;
    if (!render) return;
    ++DAT_0082CBA0;
    renderer->sub_004ACCF0((char*) sub_00443A00(id)+0x24);
    renderer->sub_004ACF90(((sub_00443A00(id)->flags>>25)&1) != 0);
    Obj* parent = ((Handle*)((char*) sub_00443A00(id)+0x134))->get();
    if (parent) renderer->sub_004ACD20((char*) parent+0x24);
    renderer->sub_004ACF70(((flags129>>5)&1) != 0);
    renderer->sub_004AD0D0(this);
    renderer->sub_004ACD30((char*) this+0xa8);
    void* matrix = (char*) this+0x34;
    renderer->sub_004ADEC0(matrix);
    Pair pair;
    pair.sub_004ACBF0();
    pair.value = dc;
    pair.owner = this;
    renderer->sub_004AED60((Handle*)((char*) this+0xcc), &pair);
    if (count>0) renderer->small.sub_004ACC70(count);
    v17(v46());
    renderer->sub_004AED70((flags128>>7) != 0);
    renderer->sub_004AE1B0(((flags128>>6)&1) != 0);
    if (*((unsigned char*) sub_00443A00(id)+0x130)) {
        if (!DAT_0082CBC0.get()) DAT_0082CBC0.sub_004BF5B0(sub_00427230(DAT_007DDA00, 0));
        if (DAT_0082CBC0.get()) {
            Obj* p = DAT_0082CBC0.get();
            p->v29(this);
        }
    }
    flags128 |= 2;
    sub_0060A450();
    if (!DAT_0082CBA8) sub_00492520(this, 1, DAT_0073A638);
    else {
        int i = DAT_0082CBAC;
        DAT_0082C8BC[i*8] = 1;
        DAT_0082C8B8[i*2] = F(int, 0x10);
        DAT_0082CBAC = i+1;
    }
    sub_004227A0(renderer->getData(), matrix, &v);
    renderer->sub_004ACD60();
    v69();
    Options* opt = options;
    if (opt) {
        if (opt->a>DAT_0072F994) sub_0060A880(opt->a, opt->b);
        if (options->active) {
            Vec* p = &options->pos;
            if (renderer) {
                sub_0060A400();
                renderer->sub_004AD1B0(p);
            }
            if (renderer->sub_004ACDF0()) {
                Extra* extra = renderer->sub_004ACDE0();
                extra->sub_006C8230(&options->col);
            }
        }
        sub_0042A180(options)->sub_004AF6B0();
        Options* p = options;
        if (p) {
            p->sub_004AEF00();
            OperatorDelete(p);
        }
        options = 0;
    }
}
