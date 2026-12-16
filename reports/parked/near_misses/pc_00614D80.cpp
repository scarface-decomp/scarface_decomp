// bin: pc
// va: 0x00614D80
// PARKED at 703/706 bytes (/G6; 223 of 224 instructions in place).
// Selects a position or offset for the component at +0x24, then calls sub_00614CA0.
// Left: The game pushes the vector address before the last x87 add. Ours pushes it just after the add.
// Exact difference (jumps whose targets only shift left out):
//   +0x7E game: push eax; fadd st(2)
//         ours: fadd st(2); push eax
// Tried, do not repeat: Component stores, reversed operands, a named output pointer, an inline setter, a
// temporary passed by address and volatile reads and writes. Copying the translation row first grew the
// function to 730 bytes. Focused permuter 21,824 variants, stages 0/3: no change.
// what:
// tool: Codex Astra + Claude Opus 5.5 (Dnb4ever near-miss passes)

struct Vec
{
    float x, y, z;
    Vec() {} Vec(float a, float b, float c):x(a), y(b), z(c) {}
};

struct Matrix
{
    float m[16];
};

struct Obj
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual bool check();
    char pad[0x30];
    Matrix mat;
    bool sub_0058B690();
    Obj* sub_005755D0();
    Obj* sub_00636740();
    bool sub_005729B0();
    bool sub_005729C0();
    bool sub_0057A8B0();
    bool sub_0056B9D0();
    bool sub_0056BB30();
    bool sub_00610E00();
    bool sub_00611360();
    Obj* sub_005724F0();
    bool sub_00572890();
    Obj* sub_004BF5D0(int);
    void sub_00613B10(const Vec*);
    void sub_00613BC0(const Vec*);
};

extern "C"
{
    extern Obj* DAT_00825A78;
    extern Obj DAT_0082CDF4;
    extern int DAT_0082CDF8;
    extern float DAT_0075EBA8, DAT_00731044, DAT_00731030;
    bool sub_005865E0();
    Obj* sub_0056C6E0();
    bool sub_00612C40(Obj*);
    bool sub_00612C70(Obj*);
    void sub_00611190(Obj*, Vec*, int);
}

struct Controller
{
    char pad[0x24];
    char component[0xb4];
    Vec offset, other;
    void sub_00614CA0();
    void sub_00614D80();
};

void Controller::sub_00614D80()
{
    Obj* p = DAT_00825A78;
    if (((Obj*)((char*) p+0x2ac))->sub_0058B690()) {
        Obj* a = p->sub_005755D0();
        if (a) {
            Obj* b = a->sub_00636740();
            if (b) {
                Matrix m = b->mat;
                Vec d;
                d.x = *(volatile float*)&m.m[8]*DAT_0075EBA8;
                d.y = *(volatile float*)&m.m[9]*DAT_0075EBA8;
                d.z = *(volatile float*)&m.m[10]*DAT_0075EBA8;
                d.y *= DAT_00731044;
                Vec v(m.m[12]+d.x, m.m[13]+d.y, m.m[14]+d.z);
                ((Obj*) component)->sub_00613BC0(&v);
            }
        }
    }
    else if (p->sub_005729B0() || p->sub_005729C0() || sub_005865E0()) {
        Vec v(0, 0, 1);
        ((Obj*) component)->sub_00613B10(&v);
    }
    else if (p->sub_0057A8B0()) {
        ((Obj*) component)->sub_00613B10(&offset);
        Obj* a = sub_0056C6E0();
        if (a && a->sub_0056B9D0() && a->sub_0056BB30()) {
            Vec v(-offset.x, offset.y, offset.z);
            ((Obj*) component)->sub_00613B10(&v);
        }
    }
    else if (DAT_0082CDF4.sub_004BF5D0(DAT_0082CDF8)->sub_00610E00()) {
        if (DAT_0082CDF4.sub_004BF5D0(DAT_0082CDF8)->sub_00611360()) {
            Obj* a = DAT_0082CDF4.sub_004BF5D0(DAT_0082CDF8)->sub_005724F0();
            Vec v = *(Vec*)((char*) a+0x64);
            if (a->check()) v.y = *(volatile float*)&v.y+DAT_00731030;
            else if (sub_00612C40(a) || sub_00612C70(a)) sub_00611190(a, &v, 0);
            ((Obj*) component)->sub_00613BC0(&v);
        }
    }
    else if (p->sub_00572890())((Obj*) component)->sub_00613B10(&other);
    else ((Obj*) component)->sub_00613B10(&offset);
    sub_00614CA0();
}
