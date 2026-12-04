// bin: proto
// va: 0x00085110
// what: Allocates and builds a new 16-byte object from the given values, appends it to a global list and returns it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00025140(...);
struct C_000850a0 { int sub_000850A0(unsigned int, unsigned int); };
extern "C" int __cdecl sub_000852B0(...);
extern "C" int __cdecl sub_00085330(...);

extern "C" int __cdecl sub_00085110(int value, int value2)
{
    int value3;
    int result;
    int ptr = (int)sub_00025140((unsigned int)16, (unsigned int)(int)sub_00085330());
    if (ptr != 0) {
        value3 = (int)((C_000850a0*)ptr)->sub_000850A0((unsigned int)value, (unsigned int)value2);
    } else {
        value3 = 0;
    }
    int ptr2 = (int)sub_000852B0();
    int ptr3 = *(int*)((char*)ptr2 + 4);
    if ((unsigned int)ptr3 < (unsigned int)*(int*)((char*)ptr2 + 8)) {
        *(int*)((char*)ptr2 + 4) = ptr3 + 4;
        result = value3;
        if (ptr3 == 0) {
            return result;
        }
        *(int*)ptr3 = value3;
        return result;
    }
    result = value3;
    return result;
}
