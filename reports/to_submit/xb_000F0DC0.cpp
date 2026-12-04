// bin: xb
// va: 0x000F0DC0
// what: Returns whether a check passes: for mode 1 it needs the character's target set and a test on it; mode 2 is false and other modes true.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000f0d70 { int sub_000F0D70(unsigned int, unsigned int); };
struct C_00164340 { int sub_00164340(); };

extern "C" bool __fastcall sub_000F0DC0(char* value, int unused, int obj, int value2, int value3)
{
    int value4;
    int value5;
    int value6;
    bool result;
    bool result2;
    if (value2 == 1) {
        value4 = (int)((C_00164340*)obj)->sub_00164340();
        if ((unsigned char)value4 != 0) {
            value5 = value3 + 72;
            value6 = (int)((C_000f0d70*)(int)value)->sub_000F0D70((unsigned int)value5, (unsigned int)obj);
            result = (unsigned char)value6 != 0;
            return result;
        }
        result2 = false;
        return result2;
    }
    bool result3 = value2 != 2;
    return result3;
}
