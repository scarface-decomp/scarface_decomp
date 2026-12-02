// bin: xb
// va: 0x0022D810
// what: Releases each of the five objects it holds and empties their slots.
// tool: portal starter code (no AI)

// sub_0022D810 (0x0022D810, 62 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" void __cdecl sub_000782B0(int, int, int, int);

class Class_0022D810
{
public:
    void sub_0022D810();
    char m_pad00[0x64];
    int m_Field64; // +0x64
};

void Class_0022D810::sub_0022D810()
{
    int r_edi, r_esi, t1;

    r_esi = (int)(&m_Field64);
    r_edi = 5;
    do {
        t1 = *(int*)r_esi;
        if (*(int*)r_esi) {
            sub_000782B0(t1, 500, 0, 0);
            ((Object*)*(int*)r_esi)->vfunc_01();
            *(int*)r_esi = 0;
        }
        r_esi += 4;
        r_edi -= 1;
    } while (r_edi);
}
