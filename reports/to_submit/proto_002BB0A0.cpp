// bin: proto
// va: 0x002BB0A0
// what: Builds a temporary record from the second object and passes it to the first object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002b1380 { int sub_002B1380(unsigned int); };
struct C_002b7570 { int sub_002B7570(); };
struct C_002ba9d0 { int sub_002BA9D0(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl sub_002C5840(...);

extern "C" void __cdecl sub_002BB0A0(int obj, int obj2, int value)
{
    int v_l296[6];
    int v_l272[68];
    int value2 = (int)((C_002b7570*)obj2)->sub_002B7570();
    sub_002C5840((unsigned int)obj2, (unsigned int)value2, (unsigned int)(int)&v_l296);
    ((C_002b1380*)obj)->sub_002B1380((unsigned int)(int)((C_002ba9d0*)(int)&v_l272)->sub_002BA9D0((unsigned int)value2, (unsigned int)(int)&v_l296, (unsigned int)1065353216, (unsigned int)value));
    return;
}
