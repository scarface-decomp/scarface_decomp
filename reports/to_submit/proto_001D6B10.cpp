// bin: proto
// va: 0x001D6B10
// what: Looks up four name strings on the object and stores the resolved value of each one that is not empty.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002014E0(...);

extern "C" int __cdecl sub_001D6B10(int obj)
{
    int ptr = *(int*)((char*)obj + 0x7c);
    if (ptr != 0) {
        if (*(unsigned char*)ptr != 0) {
            *(int*)((char*)obj + 0x80) = (int)sub_002014E0((unsigned int)ptr, (unsigned int)0);
        }
    }
    int ptr2 = *(int*)((char*)obj + 0x90);
    if (ptr2 != 0) {
        if (*(unsigned char*)ptr2 != 0) {
            *(int*)((char*)obj + 0x94) = (int)sub_002014E0((unsigned int)ptr2, (unsigned int)0);
        }
    }
    int ptr3 = *(int*)((char*)obj + 0xa4);
    if (ptr3 != 0) {
        if (*(unsigned char*)ptr3 != 0) {
            *(int*)((char*)obj + 0xa8) = (int)sub_002014E0((unsigned int)ptr3, (unsigned int)0);
        }
    }
    int result = *(int*)((char*)obj + 0xb8);
    if (result != 0) {
        if (*(unsigned char*)result != 0) {
            result = (int)sub_002014E0((unsigned int)result, (unsigned int)0);
            *(int*)((char*)obj + 0xbc) = result;
        }
    }
    return result;
}
