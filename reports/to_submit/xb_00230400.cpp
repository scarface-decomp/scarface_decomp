// bin: xb
// va: 0x00230400
// what: Passes on a presentation message and returns 4, or 2 when message 64 arrives while its current entry is still in progress.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00230080 { void sub_00230080(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall sub_00230400(char* value, int unused, int value2, int value3)
{
    int value4;
    int value5;
    int result;
    ((C_00230080*)(int)value)->sub_00230080((unsigned int)value2, (unsigned int)value3, (unsigned int)0);
    if (value3 == 64) {
        value4 = *(int*)((char*)(int)value + 0x44);
        if (value4 < 4) {
            if (*(int*)((char*)(int)value + 0x48) == 6 || *(int*)((char*)(int)value + 0xc) == 6) {
                value5 = *(int*)((char*)*(int*)((char*)(int)value + value4 * 4 + 76) + 4);
                if (value5 == 4) {
                    result = 4;
                    return result;
                }
                if (value5 == 0) {
                    result = 4;
                    return result;
                }
            }
            return 2;
        }
    }
    result = 4;
    return result;
}
