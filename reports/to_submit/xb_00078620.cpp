// bin: xb
// va: 0x00078620
// what: Sets up the given object: initialises its two parts, sets a counter to 1, then fills it from the given source through a temporary.
// tool: c2scope il2c_lift + tidy64 (programs, no AI), run by Claude Opus 5.5

struct C_002ce320 { void sub_002CE320(); };
struct C_002ce3c0 { void sub_002CE3C0(unsigned int, unsigned int); };
struct C_002ce560 { void sub_002CE560(); };
struct C_002ce640 { void sub_002CE640(unsigned int); };

extern "C" int __cdecl sub_00078620(int obj, int value)
{
    int v_l12[3];
    ((C_002ce320*)obj)->sub_002CE320();
    int ptr = obj + 16;
    *(int*)((char*)obj + 0xc) = 1;
    ((C_002ce320*)ptr)->sub_002CE320();
    int ptr2 = (int)&v_l12;
    *(int*)((char*)obj + 0x28) = 0;
    ((C_002ce3c0*)ptr2)->sub_002CE3C0((unsigned int)value, (unsigned int)0);
    ((C_002ce640*)obj)->sub_002CE640((unsigned int)(int)&v_l12);
    ((C_002ce560*)(int)&v_l12)->sub_002CE560();
    return obj;
}
