// bin: xb
// va: 0x001357A0
// what: AI command modifier request vocal: when its delay is zero, requests the line at once and marks it done.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D584;
struct C_00135500 { int sub_00135500(unsigned int); };

extern "C" void __fastcall sub_001357A0(char* value, int unused, int unused2, int value2)
{
    if (!(*(float*)((char*)(int)value + 0xc) != DAT_0039D584)) {
        ((C_00135500*)(int)value)->sub_00135500((unsigned int)value2);
        *(unsigned char*)((char*)(int)value + 0x10) = 1;
    }
    return;
}
