// bin: proto
// va: 0x00270210
// what: Writes a position from the given vector plus one more value into the primitive buffer stream's current vertex and moves on.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0026fc20 { int sub_0026FC20(); };

extern "C" void __fastcall sub_00270210(char* value, int unused, int obj, int value2)
{
    int ptr = *(int*)((char*)(int)value + 0x24);
    *(int*)ptr = *(int*)obj;
    *(int*)((char*)ptr + 4) = *(int*)((char*)obj + 4);
    *(int*)((char*)ptr + 8) = *(int*)((char*)obj + 8);
    *(int*)*(int*)((char*)(int)value + 0x30) = value2;
    ((C_0026fc20*)(int)value)->sub_0026FC20();
    return;
}
