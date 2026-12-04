// bin: xb
// va: 0x002EA8A0
// what: Sets up a grid of the given width and height, allocating and clearing one pointer for every 16 cells.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00027590(...);

extern "C" int __fastcall sub_002EA8A0(char* value, int unused, int value2, int value3)
{
    int ptr;
    *(int*)((char*)(int)value + 4) = value2;
    int value4 = (unsigned int)(value2 * value3) >> 4;
    *(int*)((char*)(int)value + 0xc) = value4;
    int value5 = value4 << 2;
    *(int*)((char*)(int)value + 8) = value3;
    *(int*)(int)value = (int)sub_00027590((unsigned int)value5);
    int count = *(int*)((char*)(int)value + 0xc);
    if (count != 0) {
        do {
            ptr = *(int*)(int)value;
            --count;
            *(int*)((char*)ptr + count * 4) = 0;
        } while (count != 0);
    }
    return (int)value;
}
