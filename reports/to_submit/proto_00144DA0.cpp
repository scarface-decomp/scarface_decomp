// bin: proto
// va: 0x00144DA0
// what: Returns the flag stored at +8.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_00144DA0(char* value, int unused)
{
    return *(bool*)((char*)(int)value + 8);
}
