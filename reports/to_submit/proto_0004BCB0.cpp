// bin: proto
// va: 0x0004BCB0
// what: Passes the four given values to a handler reached through the first entry and returns its yes/no answer.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0004b800 { int sub_0004B800(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __stdcall sub_0004EEB0(unsigned int);

extern "C" int __stdcall sub_0004BCB0(int value, int value2, int value3, int value4)
{
    int ptr = *(int*)*(int*)((char*)(int)sub_0004EEB0(0) + 0x44);
    return (int)(unsigned char)(int)((C_0004b800*)ptr)->sub_0004B800((unsigned int)value, (unsigned int)value2, (unsigned int)value3, (unsigned int)value4);
}
