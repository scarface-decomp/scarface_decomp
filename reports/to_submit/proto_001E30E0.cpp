// bin: proto
// va: 0x001E30E0
// what: Resets every entry of a global table to zero and -1.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00462620;

extern "C" int __cdecl sub_001E30E0(void)
{
    int value2;
    int value = DAT_00462620;
    int result = 0;
    if (value > 0) {
        value2 = -1;
        do {
            *(unsigned short*)((char*)(result * 8) + 0x462058) = 0;
            *(int*)((char*)(result * 8) + 0x46205c) = value2;
            ++result;
        } while (result < value);
    }
    return result;
}
