// bin: xb
// va: 0x0011FD10
// what: Repeat-until-failure AI action: runs its inner action and restarts it whenever it finishes, until it fails or the loop is stopped.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0011e1a0 { void sub_0011E1A0(); };
struct C_0011e1b0 { int sub_0011E1B0(); };

extern "C" int __fastcall sub_0011FD10(char* value, int unused)
{
    unsigned char flag = *(unsigned char*)((char*)(int)value + 0xc);
    int result = 1;
    if (((unsigned char)result & flag) == 0) {
        result = (int)((C_0011e1b0*)*(int*)((char*)(int)value + 8))->sub_0011E1B0();
        if (result == 2) {
            ((C_0011e1a0*)*(int*)((char*)(int)value + 8))->sub_0011E1A0();
            result = 1;
        }
    }
    return result;
}
