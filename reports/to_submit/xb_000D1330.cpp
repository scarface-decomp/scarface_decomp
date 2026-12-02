// bin: xb
// va: 0x000D1330
// what: For every item in a list whose box overlaps the given box, calls a handler with both.
// tool: c2scope il2c_lift + tidy64 (programs, no AI), run by Claude Opus 5.5

extern "C" void __cdecl sub_002E51A0(...);

extern "C" int __cdecl sub_000D1330(int obj, int obj2, int value)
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
                                    sub_002E51A0((unsigned int)obj, (unsigned int)ptr, (unsigned int)value);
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
