// bin: xb
// va: 0x001AB7C0
// what: Returns true when the object the handle stands for is one of the members listed in a certain group object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002AC90(...);
extern "C" int __cdecl sub_001AAD80(...);

extern "C" bool __cdecl sub_001AB7C0(int value)
{
    int ptr2;
    int value3;
    int index;
    int value4;
    int ptr = (int)sub_0002AC90((unsigned int)value);
    int value2 = ptr;
    if (value2 != 0) {
        ptr = (int)sub_001AAD80();
        ptr2 = ptr;
        value3 = *(short*)((char*)ptr2 + 0x38);
        index = 0;
        if (value3 > 0) {
            do {
                value4 = *(int*)((char*)*(int*)((char*)*(int*)((char*)ptr2 + 0x30) + (short)index * 4) + 0x30);
                ptr = (int)sub_0002AC90((unsigned int)value4);
                if (ptr == value2) {
                    return (bool)true;
                }
                ++index;
            } while (index < value3);
        }
    }
    return (bool)false;
}
