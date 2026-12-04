// bin: proto
// va: 0x002AD640
// what: Returns a size taken from the RSD file stream's audio format when that format is valid, otherwise 2048.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002985E0(...);
extern "C" int __cdecl sub_002985F0(...);
extern "C" int __cdecl sub_00298620(...);

extern "C" int __fastcall sub_002AD640(char* value, int unused)
{
    int value2 = (int)value + 40;
    if ((unsigned char)(int)sub_002985E0((unsigned int)(int)sub_002985F0((unsigned int)value2)) != 0) {
        return (int)sub_00298620((unsigned int)value2);
    }
    return 2048;
}
