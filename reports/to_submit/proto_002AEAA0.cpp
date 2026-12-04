// bin: proto
// va: 0x002AEAA0
// what: Makes one transfer of the given bytes on its connection and returns true if all of them went through.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002408B0(...);

extern "C" bool __cdecl sub_002AEAA0(int value, int value2, int value3)
{
    int value4 = value + 4;
    int value5 = (int)sub_002408B0((unsigned int)value4, (unsigned int)value2, (unsigned int)value3, (unsigned int)0);
    bool result = value5 == value3;
    return result;
}
