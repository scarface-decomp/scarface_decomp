// bin: xb
// va: 0x000CF480
// what: Builds a set of flags from the given switch and one of the object's flags and passes it to a helper.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000cf3f0 { int sub_000CF3F0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_000CF480(char* value, int unused, int value2)
{
    int value3 = 0;
    if ((unsigned char)value2 != 0) {
        value3 = 7;
    }
    if ((*(unsigned char*)((char*)(int)value + 0x198) & 4) != 0) {
        value3 |= 8;
    }
    ((C_000cf3f0*)(int)value)->sub_000CF3F0((unsigned int)value3, (unsigned int)0);
    return;
}
