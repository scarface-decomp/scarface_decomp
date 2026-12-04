// bin: proto
// va: 0x002B8070
// what: Sets up a table from two given sizes, allocating and zeroing one pointer slot per 16 cells.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00025120(...);

extern "C" int __fastcall sub_002B8070(char* value, int unused, int value2, int value3)
{
    int ptr;
    *(int*)((char*)(int)value + 4) = value2;
    int value4 = (unsigned int)(value2 * value3) >> 4;
    *(int*)((char*)(int)value + 0xc) = value4;
    int value5 = value4 << 2;
    *(int*)((char*)(int)value + 8) = value3;
    *(int*)(int)value = (int)sub_00025120((unsigned int)value5);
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
