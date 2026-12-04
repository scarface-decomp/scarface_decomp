// bin: proto
// va: 0x000928D0
// what: Returns 1 when the object's three floats at +0x20 to +0x28 are all zero or more.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_000928D0(char* value, int unused)
{
    if (*(float*)((char*)(int)value + 0x20) >= (float)0) {
        if (*(float*)((char*)(int)value + 0x24) >= (float)0) {
            if (*(float*)((char*)(int)value + 0x28) >= (float)0) {
                return 1;
            }
        }
    }
    return 0;
}
