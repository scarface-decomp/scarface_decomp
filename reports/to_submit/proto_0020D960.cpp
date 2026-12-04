// bin: proto
// va: 0x0020D960
// what: Sets a flag on the object and then runs one of its update methods.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0020cff0 { void sub_0020CFF0(); };

extern "C" void __fastcall sub_0020D960(char* value, int unused)
{
    *(unsigned char*)((char*)(int)value + 0x98) = 1;
    ((C_0020cff0*)(int)value)->sub_0020CFF0();
    return;
}
