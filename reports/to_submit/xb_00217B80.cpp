// bin: xb
// va: 0x00217B80
// what: Passes the given value to one of four slots when the slot number is below 4 and the value is non-zero.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00098b90 { int sub_00098B90(unsigned int); };

extern "C" int __fastcall sub_00217B80(char* value, int unused, int value2, int value3)
{
    int result = value3;
    if (result != 0) {
        if (value2 < 4) {
            result = (int)((C_00098b90*)((int)value + (value2 << 2) + 32))->sub_00098B90((unsigned int)result);
        }
    }
    return result;
}
