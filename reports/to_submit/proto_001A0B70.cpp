// bin: proto
// va: 0x001A0B70
// what: Returns true when the spawn point's distance value is negative or beyond its squared range, or when its count is above zero.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_001A0B70(char* value, int unused)
{
    float f;
    if (!((float)0 > *(float*)((char*)(int)value + 0xd0))) {
        f = *(float*)((char*)(int)value + 0xd0);
        if (!(f * f > *(float*)((char*)(int)value + 0x20c))) {
            if (*(int*)((char*)(int)value + 0xe8) <= 0) {
                return 0;
            }
        }
    }
    return 1;
}
