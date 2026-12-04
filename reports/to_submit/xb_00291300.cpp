// bin: xb
// va: 0x00291300
// what: Creates a memory allocator of a second kind inside a given block, in new memory with its pool, or on its own, and returns it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045894C;
extern "C" int __cdecl sub_00244450(...);
extern "C" int __cdecl sub_00250E80(...);
struct C_0028fb90 { int sub_0028FB90(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __cdecl sub_00291300(int value, int value2, int value3, int obj, int value4, int value5, int value6, int value7, int value8)
{
    int value9;
    int value10;
    int ptr;
    if ((unsigned char)value3 != 0) {
        value9 = (int)sub_00250E80((unsigned int)72, (unsigned int)4);
        if (obj != 0) {
            return (int)((C_0028fb90*)obj)->sub_0028FB90((unsigned int)value, (unsigned int)value2, (unsigned int)1, (unsigned int)(value9 + obj), (unsigned int)(value4 - value9), (unsigned int)value5, (unsigned int)value6, (unsigned int)value7, (unsigned int)value8);
        }
        return 0;
    }
    if ((unsigned char)value != 0) {
        value10 = (int)sub_00250E80((unsigned int)72, (unsigned int)4);
        ptr = (int)sub_00244450((unsigned int)value2, (unsigned int)(value10 + value4));
        if (ptr != 0) {
            return (int)((C_0028fb90*)ptr)->sub_0028FB90((unsigned int)1, (unsigned int)value2, (unsigned int)1, (unsigned int)(ptr + value10), (unsigned int)value4, (unsigned int)value5, (unsigned int)value6, (unsigned int)value7, (unsigned int)value8);
        }
        return 0;
    }
    DAT_0045894C = value2;
    int ptr2 = (int)sub_00244450((unsigned int)value2, (unsigned int)72);
    if (ptr2 != 0) {
        return (int)((C_0028fb90*)ptr2)->sub_0028FB90((unsigned int)0, (unsigned int)value2, (unsigned int)0, (unsigned int)obj, (unsigned int)value4, (unsigned int)value5, (unsigned int)value6, (unsigned int)value7, (unsigned int)value8);
    }
    return 0;
}
