// bin: proto
// va: 0x0006DD50
// what: Sets up the object's two text parts, marks it as kind 1 and fills it from the given text with an extra option turned on.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00290cf0 { void sub_00290CF0(); };
struct C_00290e20 { void sub_00290E20(unsigned int, unsigned int); };
struct C_00291040 { void sub_00291040(); };
struct C_00291180 { void sub_00291180(unsigned int); };

extern "C" int __cdecl sub_0006DD50(int obj, int value)
{
    int v_l12[3];
    ((C_00290cf0*)obj)->sub_00290CF0();
    int ptr = obj + 16;
    *(int*)((char*)obj + 0xc) = 1;
    ((C_00290cf0*)ptr)->sub_00290CF0();
    int ptr2 = (int)&v_l12;
    *(int*)((char*)obj + 0x28) = 0;
    ((C_00290e20*)ptr2)->sub_00290E20((unsigned int)value, (unsigned int)1);
    ((C_00291180*)obj)->sub_00291180((unsigned int)(int)&v_l12);
    ((C_00291040*)(int)&v_l12)->sub_00291040();
    return obj;
}
