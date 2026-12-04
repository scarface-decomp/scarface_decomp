// bin: proto
// va: 0x0011A900
// what: Requests the modifier's vocal line right away when its delay is zero, and marks it requested.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CD94;
struct C_0011a2f0 { int sub_0011A2F0(unsigned int); };

extern "C" void __fastcall sub_0011A900(char* value, int unused, int unused2, int value2)
{
    if (!(*(float*)((char*)(int)value + 0xc) != DAT_0037CD94)) {
        ((C_0011a2f0*)(int)value)->sub_0011A2F0((unsigned int)value2);
        *(unsigned char*)((char*)(int)value + 0x10) = 1;
    }
    return;
}
