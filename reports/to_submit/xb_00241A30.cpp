// bin: xb
// va: 0x00241A30
// what: Sorts the object's linked list with the given compare function, using a shared buffer, and relinks it in order.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00492ED0;
extern "C" int __cdecl sub_00244450(...);
extern "C" void __cdecl sub_002FC6C0(...);

extern "C" void __fastcall sub_00241A30(char* value, int unused, int value2)
{
    int ptr;
    int ptr2;
    int cursor;
    int ptr3;
    int value3;
    int ptr4;
    int index;
    int ptr5;
    int value4;
    if ((unsigned int)*(int*)((char*)(int)value + 8) >= 2) {
        ptr = DAT_00492ED0;
        if (ptr == 0) {
            ptr = (int)sub_00244450((unsigned int)128, (unsigned int)8192);
            DAT_00492ED0 = ptr;
        }
        ptr2 = *(int*)(int)value;
        if (ptr2 != 0) {
            cursor = ptr;
            do {
                *(int*)cursor = ptr2;
                ptr2 = *(int*)ptr2;
                cursor += 4;
            } while (ptr2 != 0);
        }
        sub_002FC6C0((unsigned int)ptr, (unsigned int)*(int*)((char*)(int)value + 8), (unsigned int)4, (unsigned int)value2);
        ptr3 = DAT_00492ED0;
        value3 = *(int*)((char*)(int)value + 8);
        ptr4 = *(int*)ptr3;
        index = 1;
        *(int*)(int)value = ptr4;
        if ((unsigned int)value3 > (unsigned int)index) {
            do {
                ptr5 = *(int*)((char*)ptr3 + index * 4);
                *(int*)ptr4 = ptr5;
                *(int*)((char*)ptr5 + 4) = ptr4;
                ptr4 = ptr5;
                value4 = *(int*)((char*)(int)value + 8);
                ++index;
            } while ((unsigned int)index < (unsigned int)value4);
        }
        *(int*)((char*)(int)value + 4) = ptr4;
        *(int*)((char*)*(int*)(int)value + 4) = 0;
        *(int*)*(int*)((char*)(int)value + 4) = 0;
    }
    return;
}
