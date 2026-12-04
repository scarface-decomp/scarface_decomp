// bin: proto
// va: 0x00158760
// what: Passes the character's stored value at +0xCC to one of its own setters.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00148cf0 { int sub_00148CF0(unsigned int); };

extern "C" void __cdecl sub_00158760(int obj)
{
    ((C_00148cf0*)obj)->sub_00148CF0((unsigned int)*(int*)((char*)obj + 0xcc));
    return;
}
