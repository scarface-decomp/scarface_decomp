// bin: proto
// va: 0x0024BED0
// what: Creates a memory allocator either inside a given buffer or in a newly allocated heap block, depending on its flags, and returns it or null.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00429338;
extern "C" int __cdecl sub_002018F0(...);
extern "C" int __cdecl sub_0020DC00(...);
struct C_0024af40 { int sub_0024AF40(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __cdecl sub_0024BED0(int value, int value2, int value3, int obj, int value4, int value5, int value6, int value7, int value8)
{
    int value9;
    int value10;
    int ptr;
    if ((unsigned char)value3 != 0) {
        value9 = (int)sub_0020DC00((unsigned int)72, (unsigned int)4);
        if (obj != 0) {
            return (int)((C_0024af40*)obj)->sub_0024AF40((unsigned int)value, (unsigned int)value2, (unsigned int)1, (unsigned int)(value9 + obj), (unsigned int)(value4 - value9), (unsigned int)value5, (unsigned int)value6, (unsigned int)value7, (unsigned int)value8);
        }
        return 0;
    }
    if ((unsigned char)value != 0) {
        value10 = (int)sub_0020DC00((unsigned int)72, (unsigned int)4);
        ptr = (int)sub_002018F0((unsigned int)value2, (unsigned int)(value10 + value4));
        if (ptr != 0) {
            return (int)((C_0024af40*)ptr)->sub_0024AF40((unsigned int)1, (unsigned int)value2, (unsigned int)1, (unsigned int)(ptr + value10), (unsigned int)value4, (unsigned int)value5, (unsigned int)value6, (unsigned int)value7, (unsigned int)value8);
        }
        return 0;
    }
    DAT_00429338 = value2;
    int ptr2 = (int)sub_002018F0((unsigned int)value2, (unsigned int)72);
    if (ptr2 != 0) {
        return (int)((C_0024af40*)ptr2)->sub_0024AF40((unsigned int)0, (unsigned int)value2, (unsigned int)0, (unsigned int)obj, (unsigned int)value4, (unsigned int)value5, (unsigned int)value6, (unsigned int)value7, (unsigned int)value8);
    }
    return 0;
}
