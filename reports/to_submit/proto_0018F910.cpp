// bin: proto
// va: 0x0018F910
// what: Returns 1 when the animation pulse is active and both its counters and its two floats have reached their targets.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0018F910(char* value, int unused)
{
    if (*(unsigned char*)((char*)(int)value + 0x20) != 0) {
        if (*(int*)((char*)(int)value + 0x24) == *(int*)((char*)(int)value + 0x28)) {
            if (!(*(float*)((char*)(int)value + 0x30) != *(float*)((char*)(int)value + 0x34))) {
                return 1;
            }
        }
    }
    return 0;
}
