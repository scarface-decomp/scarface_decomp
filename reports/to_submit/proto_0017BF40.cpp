// bin: proto
// va: 0x0017BF40
// what: Stores the given number as a 16-bit value, adding one first when it is positive.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0017BF40(char* value, int unused, int value2)
{
    int result = value2;
    if (result > 0) {
        ++result;
    }
    *(unsigned short*)((char*)(int)value + 0x25c) = (unsigned short)result;
    return result;
}
