// bin: proto
// va: 0x000CA690
// what: Sets a byte setting in one of four 12-byte entries, or in all four plus a flag when the index is 5.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_000CA690(char* value, int unused, int value2, int value3)
{
    int result;
    int count;
    if (value2 == 5) {
        result = (int)value + 45;
        count = 4;
        do {
            *(unsigned char*)result = (unsigned char)value3;
            result += 12;
            --count;
        } while (count != 0);
        *(unsigned char*)((char*)(int)value + 0x39) = 1;
        return result;
    }
    int result2 = value2 + (value2 << 1);
    *(unsigned char*)((char*)(int)value + result2 * 4 + 45) = (unsigned char)value3;
    return result2;
}
