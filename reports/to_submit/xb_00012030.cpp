// bin: xb
// va: 0x00012030
// what: Stores a value in a 56 by 56 lookup table for a pair of looked-up indices, only when neither that slot nor its mirrored slot is already set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00011FD0(...);

extern "C" void __cdecl sub_00012030(int value, int value2, int value3)
{
    int value4;
    int value5;
    int ptr;
    if (value3 != 0) {
        value4 = (int)sub_00011FD0((unsigned int)value);
        value5 = (int)sub_00011FD0((unsigned int)value2);
        if (value4 >= 0) {
            if (value5 >= 0) {
                if (value4 < 56) {
                    if (value5 < 56) {
                        ptr = ((value4 * 56 + value5) << 2) + 4620568;
                        if (*(int*)ptr == 0) {
                            value5 = value5 * 56 + value4;
                            if (*(int*)((char*)(value5 * 4) + 0x468118) == 0) {
                                *(int*)ptr = value3;
                            }
                        }
                    }
                }
            }
        }
    }
    return;
}
