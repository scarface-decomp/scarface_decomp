// bin: xb
// va: 0x00076870
// what: Turns a pointer into a 16-bit index into a second pool of fixed-size items, or 65535 when the pointer is empty.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned int DAT_00480AEC;
extern "C" int DAT_00480AF4;

extern "C" int __fastcall sub_00076870(char* value, int unused, int value2)
{
    if (value2 == 0) {
        *(unsigned short*)(int)value = 65535;
        return (int)value;
    }
    *(unsigned short*)(int)value = (unsigned short)((value2 - DAT_00480AF4) / DAT_00480AEC);
    return (int)value;
}
