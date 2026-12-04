// bin: proto
// va: 0x000C0600
// what: For each box in the given list that overlaps the given 3D box, calls a handler with both boxes and the given value.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_002B2430(...);

extern "C" int __cdecl sub_000C0600(int obj, int obj2, int value)
{
    int ptr;
    int value3;
    int result = *(int*)obj2;
    int value2 = (*(int*)((char*)obj2 + 4) - result) >> 2;
    int index = 0;
    if ((unsigned int)value2 > 0) {
        do {
            ptr = *(int*)((char*)result + index * 4);
            if (*(float*)((char*)ptr + 0x14) >= *(float*)((char*)obj + 8)) {
                if (*(float*)((char*)obj + 0x14) >= *(float*)((char*)ptr + 8)) {
                    if (*(float*)((char*)ptr + 0x18) >= *(float*)((char*)obj + 0xc)) {
                        if (*(float*)((char*)obj + 0x18) >= *(float*)((char*)ptr + 0xc)) {
                            if (*(float*)((char*)ptr + 0x1c) >= *(float*)((char*)obj + 0x10)) {
                                if (*(float*)((char*)obj + 0x1c) >= *(float*)((char*)ptr + 0x10)) {
                                    sub_002B2430((unsigned int)obj, (unsigned int)ptr, (unsigned int)value);
                                }
                            }
                        }
                    }
                }
            }
            result = *(int*)obj2;
            value3 = *(int*)((char*)obj2 + 4) - result;
            ++index;
        } while ((unsigned int)index < (unsigned int)(value3 >> 2));
    }
    return result;
}
