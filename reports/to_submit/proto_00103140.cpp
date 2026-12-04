// bin: proto
// va: 0x00103140
// what: Allocates a 48-byte AI action, builds it from the owner's character and the given values, and returns it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00025120(...);
struct C_001060a0 { int sub_001060A0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall sub_00103140(char* value, int unused, int value2, int value3, int value4, int value5)
{
    int value6;
    int ptr = (int)sub_00025120((unsigned int)48);
    if (ptr != 0) {
        value6 = *(int*)(int)value;
        return (int)((C_001060a0*)ptr)->sub_001060A0((unsigned int)value6, (unsigned int)value2, (unsigned int)value3, (unsigned int)value4, (unsigned int)value5);
    }
    return 0;
}
