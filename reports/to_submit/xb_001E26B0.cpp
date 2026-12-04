// bin: xb
// va: 0x001E26B0
// what: Builds a 12-byte name entry from the given text and appends it to the object's list if there is room.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_0009A6D0(...);

extern "C" int __cdecl sub_001E26B0(int obj, int obj2)
{
    int v_l12[3];
    int result = obj2;
    if (result != 0) {
        if (*(unsigned char*)result != 0) {
            sub_0009A6D0((unsigned int)(int)&v_l12, (unsigned int)result);
            result = *(int*)((char*)obj + 0x8c);
            if ((unsigned int)result < (unsigned int)*(int*)((char*)obj + 0x90)) {
                *(int*)((char*)obj + 0x8c) = result + 12;
                if (result != 0) {
                    *(int*)result = *(int*)&v_l12[0];
                    *(int*)((char*)result + 4) = *(int*)&v_l12[1];
                    *(int*)((char*)result + 8) = *(int*)&v_l12[2];
                }
            }
        }
    }
    return result;
}
