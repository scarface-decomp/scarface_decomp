// bin: xb
// va: 0x00211C80
// what: Turns up to four stored name strings of the given object into keys, storing each key right after its string.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00244040(...);

extern "C" int __cdecl sub_00211C80(int obj)
{
    int ptr = *(int*)((char*)obj + 0x74);
    if (ptr != 0) {
        if (*(unsigned char*)ptr != 0) {
            *(int*)((char*)obj + 0x78) = (int)sub_00244040((unsigned int)ptr, (unsigned int)0);
        }
    }
    int ptr2 = *(int*)((char*)obj + 0x88);
    if (ptr2 != 0) {
        if (*(unsigned char*)ptr2 != 0) {
            *(int*)((char*)obj + 0x8c) = (int)sub_00244040((unsigned int)ptr2, (unsigned int)0);
        }
    }
    int ptr3 = *(int*)((char*)obj + 0x9c);
    if (ptr3 != 0) {
        if (*(unsigned char*)ptr3 != 0) {
            *(int*)((char*)obj + 0xa0) = (int)sub_00244040((unsigned int)ptr3, (unsigned int)0);
        }
    }
    int result = *(int*)((char*)obj + 0xb0);
    if (result != 0) {
        if (*(unsigned char*)result != 0) {
            result = (int)sub_00244040((unsigned int)result, (unsigned int)0);
            *(int*)((char*)obj + 0xb4) = result;
        }
    }
    return result;
}
