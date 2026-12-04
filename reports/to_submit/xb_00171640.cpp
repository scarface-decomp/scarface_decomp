// bin: xb
// va: 0x00171640
// what: Looks up an entry for the given value and returns the number it holds at +0x44, or 0 when there is none.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_001714E0(unsigned int);

extern "C" int __stdcall sub_00171640(int value)
{
    int result = (int)sub_001714E0(value);
    if (result == 0) {
        return result;
    }
    return *(int*)((char*)result + 0x44);
}
