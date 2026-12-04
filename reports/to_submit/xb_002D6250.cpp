// bin: xb
// va: 0x002D6250
// what: Reads one byte from the data stream and stores whether it was non-zero, returning true on success.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002d0270 { int sub_002D0270(unsigned int, unsigned int, unsigned int); };

extern "C" bool __cdecl sub_002D6250(int obj, int obj2)
{
    int ptr = *(int*)obj;
    if ((unsigned char)(int)((C_002d0270*)ptr)->sub_002D0270((unsigned int)(int)&obj, (unsigned int)1, (unsigned int)1) != 0) {
        *(unsigned char*)obj2 = (unsigned char)obj != 0;
        return (bool)true;
    }
    return (bool)false;
}
