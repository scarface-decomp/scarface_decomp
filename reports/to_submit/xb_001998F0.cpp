// bin: xb
// va: 0x001998F0
// what: Front meter HUD: returns true without showing when a stored game value (entry 137) is zero, otherwise tries to show it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000eb680 { int sub_000EB680(unsigned int, unsigned int); };
struct C_000eb690 { int sub_000EB690(); };
struct C_00198ca0 { int sub_00198CA0(unsigned int); };

extern "C" bool __fastcall sub_001998F0(char* value, int unused, int value2)
{
    bool result;
    int ptr = (int)((C_000eb680*)(int)value)->sub_000EB680((unsigned int)137, (unsigned int)0);
    int ptr2 = ptr;
    int value3 = (int)((C_000eb690*)ptr2)->sub_000EB690();
    if (value3 == 0) {
        result = true;
        return result;
    }
    int value4 = (int)((C_00198ca0*)(int)value)->sub_00198CA0((unsigned int)value2);
    bool result2 = (unsigned char)value4 != 0;
    return result2;
}
