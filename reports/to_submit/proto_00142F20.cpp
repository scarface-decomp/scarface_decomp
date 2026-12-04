// bin: proto
// va: 0x00142F20
// what: Returns true when the flag at +0x50 is clear.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_00142F20(char* value, int unused)
{
    unsigned char flag = *(unsigned char*)((char*)(int)value + 0x50);
    bool result = flag == 0;
    return result;
}
