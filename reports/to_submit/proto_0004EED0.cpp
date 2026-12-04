// bin: proto
// va: 0x0004EED0
// what: Returns how many 52-byte entries the object's array holds.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0004EED0(char* value, int unused)
{
    return (*(int*)((char*)(int)value + 0x5c) - *(int*)((char*)(int)value + 0x58)) / 52;
}
