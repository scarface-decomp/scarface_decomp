// bin: proto
// va: 0x0009F3F0
// what: Returns 1 when either of the two floats kept for the given slot is above its threshold.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037D4CC;
extern "C" float DAT_0037E6C4;

extern "C" int __fastcall sub_0009F3F0(char* value, int unused, int value2)
{
    if (!(*(float*)((char*)(int)value + value2 * 4 + 1128) > DAT_0037E6C4)) {
        if (!(*(float*)((char*)(int)value + value2 * 4 + 1144) > DAT_0037D4CC)) {
            return 0;
        }
    }
    return 1;
}
