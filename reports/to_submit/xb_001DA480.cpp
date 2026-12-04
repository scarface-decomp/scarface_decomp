// bin: xb
// va: 0x001DA480
// what: Stores a value into one of ten slots when the slot number is from 0 to 9.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_001DA480(char* value, int unused, int value2, int value3)
{
    if (value2 >= 0) {
        if (value2 < 10) {
            *(int*)((char*)(int)value + value2 * 4 + 340) = value3;
        }
    }
    return value2;
}
