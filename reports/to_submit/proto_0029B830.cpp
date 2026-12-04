// bin: proto
// va: 0x0029B830
// what: Reads one byte from the stream and stores it as true or false; returns whether the read worked.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00293c10 { int sub_00293C10(unsigned int, unsigned int, unsigned int); };

extern "C" bool __cdecl sub_0029B830(int obj, int obj2)
{
    int ptr = *(int*)obj;
    if ((unsigned char)(int)((C_00293c10*)ptr)->sub_00293C10((unsigned int)(int)&obj, (unsigned int)1, (unsigned int)1) != 0) {
        *(unsigned char*)obj2 = (unsigned char)obj != 0;
        return (bool)true;
    }
    return (bool)false;
}
