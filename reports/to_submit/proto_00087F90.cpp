// bin: proto
// va: 0x00087F90
// what: Allocates and builds a 92-byte object from the given values (with one more setting), computes a byte field and appends it to a global list.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00025140(...);
extern "C" int __cdecl sub_00085300(...);
extern "C" int __cdecl sub_00085330(...);
extern "C" int __cdecl sub_000879D0(...);
struct C_00087dc0 { int sub_00087DC0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __cdecl sub_00087F90(int value, int value2, int value3, int value4, int value5)
{
    int ptr2;
    int result;
    int value6 = (int)sub_00085330();
    int ptr = (int)sub_00025140((unsigned int)92, (unsigned int)value6);
    if (ptr != 0) {
        ptr2 = (int)((C_00087dc0*)ptr)->sub_00087DC0((unsigned int)value, (unsigned int)value2, (unsigned int)value3, (unsigned int)value6, (unsigned int)value4, (unsigned int)value5);
    } else {
        ptr2 = 0;
    }
    *(unsigned char*)((char*)ptr2 + 0x57) = (unsigned char)(int)sub_000879D0((unsigned int)ptr2);
    int ptr3 = (int)sub_00085300();
    int ptr4 = *(int*)((char*)ptr3 + 4);
    if ((unsigned int)ptr4 < (unsigned int)*(int*)((char*)ptr3 + 8)) {
        *(int*)((char*)ptr3 + 4) = ptr4 + 4;
        result = ptr2;
        if (ptr4 == 0) {
            return result;
        }
        *(int*)ptr4 = ptr2;
        return result;
    }
    result = ptr2;
    return result;
}
