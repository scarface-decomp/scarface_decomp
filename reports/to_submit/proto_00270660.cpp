// bin: proto
// va: 0x00270660
// what: Creates a new 136-byte object of one kind from the given argument, or returns null if out of memory.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00025120(...);
struct C_00288000 { int sub_00288000(unsigned int); };

extern "C" int __cdecl sub_00270660(int value)
{
    int ptr = (int)sub_00025120((unsigned int)136);
    if (ptr != 0) {
        return (int)((C_00288000*)ptr)->sub_00288000((unsigned int)value);
    }
    return 0;
}
