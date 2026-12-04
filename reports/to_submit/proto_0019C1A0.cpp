// bin: proto
// va: 0x0019C1A0
// what: Returns the float at +0xE8 when a global setting is on, otherwise zero.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CD94;
extern "C" unsigned char DAT_0041489C;

extern "C" float __fastcall sub_0019C1A0(char* value, int unused)
{
    if (DAT_0041489C != 0) {
        return *(float*)((char*)(int)value + 0xe8);
    }
    return DAT_0037CD94;
}
