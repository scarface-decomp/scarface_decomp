// bin: xb
// va: 0x002D4F10
// what: Returns a memory block to its pool's free list for that size, or to the general heap when it is too big, updating usage counts.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002445C0(...);
extern "C" int __cdecl sub_002E0780(...);

extern "C" void __cdecl sub_002D4F10(int obj, int obj2, int value)
{
    int value2;
    int value3;
    unsigned int value4;
    unsigned int value5;
    if (value != 0) {
        *(int*)((char*)obj + 0x2c) = *(int*)((char*)obj + 0x2c) - 1;
        value2 = *(int*)obj2;
        value3 = *(int*)((char*)obj + 0x14);
        value4 = value2 % (unsigned int)value3;
        if ((int)value4 != 0) {
            value2 += value3 - (int)value4;
        }
        *(int*)((char*)obj + 0x30) -= value2;
        if ((unsigned int)*(int*)((char*)obj2 + 4) <= (unsigned int)value3) {
            if ((unsigned int)value2 <= (unsigned int)*(int*)((char*)obj + 0x18)) {
                value5 = value2 / (unsigned int)value3;
                sub_002E0780((unsigned int)(*(int*)((char*)obj + 0xc) + (((int)value5 + ((int)value5 << 2)) << 2) + -20), (unsigned int)value);
                return;
            }
        }
        sub_002445C0((unsigned int)value);
    }
    return;
}
