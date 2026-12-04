// bin: proto
// va: 0x00253D30
// what: Looks up the stream for the given handle and reads the requested data from it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001fda90 { int sub_001FDA90(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl sub_0027AA80(...);

extern "C" void __cdecl sub_00253D30(int value, int value2, int value3)
{
    int ptr = (int)sub_0027AA80((unsigned int)value);
    int ptr2 = ptr;
    ((C_001fda90*)ptr2)->sub_001FDA90((unsigned int)value2, (unsigned int)value3, (unsigned int)1, (unsigned int)1);
    return;
}
