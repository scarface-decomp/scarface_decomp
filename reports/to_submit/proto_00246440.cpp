// bin: proto
// va: 0x00246440
// what: Writes the time of the given key of a 4-byte compressed rotation channel and unpacks its rotation into the output.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00246470 { int sub_00246470(unsigned int); };

extern "C" void __fastcall sub_00246440(char* value, int unused, int value2, int obj, int value3)
{
    int ptr = *(int*)((char*)(int)value + 0x14);
    int value4 = value2;
    value2 = *(short*)((char*)ptr + value4 * 2);
    *(float*)obj = (float)value2;
    ((C_00246470*)(*(int*)((char*)(int)value + 0x18) + (value4 << 2)))->sub_00246470((unsigned int)value3);
    return;
}
