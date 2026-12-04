// bin: proto
// va: 0x0018BA90
// what: Fills a 3-float vector from one of the object's methods and passes it to another routine.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0008EF00(...);
struct C_0017d030 { int sub_0017D030(unsigned int); };

extern "C" void __cdecl sub_0018BA90(int obj)
{
    int v_l12[3];
    sub_0008EF00((unsigned int)(int)((C_0017d030*)obj)->sub_0017D030((unsigned int)(int)&v_l12));
    return;
}
