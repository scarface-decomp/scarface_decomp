// bin: proto
// va: 0x0009F460
// what: Sets the first float kept for the given slot (0 to 3).
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0009F460(char* value, int unused, int value2, float x)
{
    if (value2 < 4) {
        *(float*)((char*)(int)value + value2 * 4 + 1128) = x;
    }
    return value2;
}
