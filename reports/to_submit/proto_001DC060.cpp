// bin: proto
// va: 0x001DC060
// what: Passes a value to one of five slots when the index is below five and the value is not zero.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0008d4c0 { int sub_0008D4C0(unsigned int); };

extern "C" int __fastcall sub_001DC060(char* value, int unused, int value2, int value3)
{
    int result = value3;
    if (result != 0) {
        if (value2 < 5) {
            result = (int)((C_0008d4c0*)((int)value + (value2 << 2) + 28))->sub_0008D4C0((unsigned int)result);
        }
    }
    return result;
}
