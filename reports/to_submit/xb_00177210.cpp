// bin: xb
// va: 0x00177210
// what: Returns true when a stored game value (entry 73) is larger than the value at +0x40.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000eb680 { int sub_000EB680(unsigned int, unsigned int); };
struct C_000eb6a0 { double sub_000EB6A0(); };

extern "C" bool __fastcall sub_00177210(char* value, int unused)
{
    if ((double)((C_000eb6a0*)(int)((C_000eb680*)(int)value)->sub_000EB680((unsigned int)73, (unsigned int)0))->sub_000EB6A0() > *(float*)((char*)(int)value + 0x40)) {
        return (bool)true;
    }
    return (bool)false;
}
