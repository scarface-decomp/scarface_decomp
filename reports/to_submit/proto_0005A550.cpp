// bin: proto
// va: 0x0005A550
// what: Clears the record: sets its id to 65535 and all its other fields to zero.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0005A550(char* value, int unused)
{
    *(unsigned short*)(int)value = 65535;
    *(int*)((char*)(int)value + 4) = 0;
    *(int*)((char*)(int)value + 8) = 0;
    *(int*)((char*)(int)value + 0xc) = 0;
    *(int*)((char*)(int)value + 0x10) = 0;
    *(int*)((char*)(int)value + 0x14) = 0;
    return (int)value;
}
