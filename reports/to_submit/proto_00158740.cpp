// bin: proto
// va: 0x00158740
// what: Re-applies the character's current alert level to itself.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00149960 { int sub_00149960(unsigned int, unsigned int); };

extern "C" void __cdecl sub_00158740(int obj)
{
    ((C_00149960*)obj)->sub_00149960((unsigned int)*(int*)((char*)obj + 0xa0), (unsigned int)0);
    return;
}
