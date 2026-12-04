// bin: xb
// va: 0x00090220
// what: Creates a new object with the given values and adds it to a global list, returning it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_000275B0(...);
struct C_000901b0 { int sub_000901B0(unsigned int, unsigned int); };
extern "C" int __cdecl sub_000903C0(...);
extern "C" int __cdecl sub_00090440(...);

extern "C" int __cdecl sub_00090220(int value, int value2)
{
    int value3;
    int result;
    int ptr = (int)sub_000275B0((unsigned int)16, (unsigned int)(int)sub_00090440());
    if (ptr != 0) {
        value3 = (int)((C_000901b0*)ptr)->sub_000901B0((unsigned int)value, (unsigned int)value2);
    } else {
        value3 = 0;
    }
    int ptr2 = (int)sub_000903C0();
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
