// bin: proto
// va: 0x00012500
// what: Records a value in a 56 by 56 table for a pair of items, unless that pair already has one in either order.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_000124A0(...);

extern "C" void __cdecl sub_00012500(int value, int value2, int value3)
{
    int value4;
    int value5;
    int ptr;
    if (value3 != 0) {
        value4 = (int)sub_000124A0((unsigned int)value);
        value5 = (int)sub_000124A0((unsigned int)value2);
        if (value4 >= 0) {
            if (value5 >= 0) {
                if (value4 < 56) {
                    if (value5 < 56) {
                        ptr = ((value4 * 56 + value5) << 2) + 4446704;
                        if (*(int*)ptr == 0) {
                            value5 = value5 * 56 + value4;
                            if (*(int*)((char*)(value5 * 4) + 0x43d9f0) == 0) {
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
