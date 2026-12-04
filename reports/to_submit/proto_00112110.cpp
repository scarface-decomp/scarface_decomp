// bin: proto
// va: 0x00112110
// what: Appends a copy of an existing 8-byte entry (negative index counts from the end) to a global list and returns its second half.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045C1E8;

extern "C" int __stdcall sub_00112110(int value)
{
    int value2 = value;
    int value3 = DAT_0045C1E8;
    if (value2 < 0) {
        value2 += value3;
    }
    *(int*)((char*)(value3 * 8) + 0x45c1f0) = *(int*)((char*)(value2 * 8) + 0x45c1f0);
    int result = *(int*)((char*)(value2 * 8) + 0x45c1f4);
    *(int*)((char*)(value3 * 8) + 0x45c1f4) = result;
    DAT_0045C1E8 = value3 + 1;
    return result;
}
