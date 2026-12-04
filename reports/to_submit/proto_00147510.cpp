// bin: proto
// va: 0x00147510
// what: Returns true when the given value equals the one stored at +0x160.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_00147510(char* value, int unused, int value2)
{
    bool result = value2 == *(int*)((char*)(int)value + 0x160);
    return result;
}
