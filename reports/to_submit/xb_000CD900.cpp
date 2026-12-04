// bin: xb
// va: 0x000CD900
// what: Runs a check on the object when either of its two counters is above zero.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00080430 { int sub_00080430(); };

extern "C" int __fastcall sub_000CD900(char* value, int unused)
{
    int result;
    if ((unsigned int)*(int*)((char*)(int)value + 0x8c) <= 0) {
        result = *(int*)((char*)(int)value + 0x88);
        if ((unsigned int)result <= 0) {
            return result;
        }
    }
    return (int)((C_00080430*)(int)value)->sub_00080430();
    return result;
}
