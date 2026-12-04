// bin: proto
// va: 0x00270000
// what: Writes a three-value vertex position into the primitive buffer stream and moves on to the next vertex.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0026fc20 { int sub_0026FC20(); };

extern "C" void __fastcall sub_00270000(char* value, int unused, int value2, int value3, int value4)
{
    *(int*)*(int*)((char*)(int)value + 0x24) = value2;
    *(int*)((char*)*(int*)((char*)(int)value + 0x24) + 4) = value3;
    *(int*)((char*)*(int*)((char*)(int)value + 0x24) + 8) = value4;
    ((C_0026fc20*)(int)value)->sub_0026FC20();
    return;
}
