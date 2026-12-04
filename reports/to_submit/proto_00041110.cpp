// bin: proto
// va: 0x00041110
// what: Passes a 52-byte block of settings to the global manager's first linked object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_bv52 { int d[13]; };

extern "C" int DAT_0044A368;
struct C_00039dc0 { int sub_00039DC0(il2c_bv52); };

extern "C" void __cdecl sub_00041110(int value)
{
    ((C_00039dc0*)*(int*)((char*)DAT_0044A368 + 0x10))->sub_00039DC0(*(il2c_bv52*)(int)&value);
    return;
}
