// bin: proto
// va: 0x000D6090
// what: Copies the given vector into the object at +0x28 with its third component negated, and returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_000D6090(char* value, int unused, int obj)
{
    *(int*)((char*)(int)value + 0x28) = *(int*)obj;
    *(int*)((char*)(int)value + 0x2c) = *(int*)((char*)obj + 4);
    *(int*)((char*)(int)value + 0x30) = *(int*)((char*)obj + 8);
    *(float*)((char*)(int)value + 0x30) = (float)0 - *(float*)((char*)(int)value + 0x30);
    return (bool)true;
}
