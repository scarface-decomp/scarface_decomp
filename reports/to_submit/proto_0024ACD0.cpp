// bin: proto
// va: 0x0024ACD0
// what: Returns a pointer into its data block at the offset recorded for the given index, rounded down to even, or null for index -1.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0024ACD0(char* value, int unused, int value2)
{
    if (value2 != -1) {
        return *(int*)((char*)(int)value + 0x20) + (int)((unsigned int)*(int*)((char*)*(int*)((char*)(int)value + 0x1c) + value2 * 4) >> 1) * 2;
    }
    return 0;
}
