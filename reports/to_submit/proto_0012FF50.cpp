// bin: proto
// va: 0x0012FF50
// what: Returns the entry of a 20-slot ring buffer at the given offset from its start, wrapping around both ways.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0012FF50(char* value, int unused, int value2)
{
    unsigned int value4;
    int value3 = *(unsigned char*)((char*)(int)value + 0xa1) + value2;
    if (value2 < 0) {
        value3 += *(unsigned char*)((char*)(int)value + 0xa0);
        if (value3 < 0) {
            value4 = (-1 - value3) / (unsigned int)20;
            value3 = value3 + (((int)value4 + ((int)value4 << 2)) << 2) + 20;
        }
    }
    if (value3 >= 20) {
        value3 += (int)(value3 / (unsigned int)20) * -20;
    }
    return (int)value + (value3 << 3);
}
