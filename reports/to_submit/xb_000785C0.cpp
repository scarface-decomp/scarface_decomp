// bin: xb
// va: 0x000785C0
// what: Sets up an object with two empty strings and a type of 0, then assigns it the given text.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002ce320 { void sub_002CE320(); };
struct C_002ce3c0 { void sub_002CE3C0(unsigned int, unsigned int); };
struct C_002ce560 { void sub_002CE560(); };
struct C_002ce640 { void sub_002CE640(unsigned int); };

extern "C" int __cdecl sub_000785C0(int obj, int value)
{
    int v_l12[3];
    ((C_002ce320*)obj)->sub_002CE320();
    int ptr = obj + 16;
    *(int*)((char*)obj + 0xc) = 0;
    ((C_002ce320*)ptr)->sub_002CE320();
    int ptr2 = (int)&v_l12;
    *(int*)((char*)obj + 0x28) = 0;
    ((C_002ce3c0*)ptr2)->sub_002CE3C0((unsigned int)value, (unsigned int)0);
    ((C_002ce640*)obj)->sub_002CE640((unsigned int)(int)&v_l12);
    ((C_002ce560*)(int)&v_l12)->sub_002CE560();
    return obj;
}
