// bin: proto
// va: 0x001426E0
// what: Builds a 3-float vector from the value at +8 of the second object and passes it to a method of the first.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_0008EE60(...);
struct C_0013f780 { int sub_0013F780(unsigned int); };

extern "C" void __cdecl sub_001426E0(int obj, int unused, int obj2)
{
    int v_l12[3];
    sub_0008EE60((unsigned int)(int)&v_l12, (unsigned int)*(int*)((char*)obj2 + 8));
    ((C_0013f780*)obj)->sub_0013F780((unsigned int)(int)&v_l12);
    return;
}
