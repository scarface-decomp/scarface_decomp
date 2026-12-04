// bin: proto
// va: 0x0006EF80
// what: Wraps the given value in a temporary text object and returns the result of a lookup on it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0005BED0(...);
struct C_0006c930 { int sub_0006C930(unsigned int); };
struct C_00291040 { void sub_00291040(); };

extern "C" int __cdecl sub_0006EF80(int value)
{
    int v_l24[2];
    int v_l16[4];
    int value2 = (int)sub_0005BED0((unsigned int)(int)((C_0006c930*)(int)&v_l24)->sub_0006C930((unsigned int)value));
    int ptr = (int)&v_l16;
    int result = value2;
    ((C_00291040*)ptr)->sub_00291040();
    return result;
}
