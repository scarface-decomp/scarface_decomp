// bin: xb
// va: 0x0010C2B0
// what: Adds the given character's ID with a preset weight to the end of the object's list of pairs and returns the new count.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_003A0C34;
struct C_001655c0 { void sub_001655C0(); };

extern "C" int __fastcall sub_0010C2B0(char* value, int unused, int obj)
{
    ((C_001655c0*)obj)->sub_001655C0();
    int value2 = *(int*)((char*)(int)value + 0x140);
    int value3 = *(int*)((char*)obj + 0x10);
    float f = DAT_003A0C34;
    *(int*)((char*)(int)value + value2 * 8) = value3;
    *(float*)((char*)(int)value + value2 * 8 + 4) = f;
    int result = *(int*)((char*)(int)value + 0x140) + 1;
    *(int*)((char*)(int)value + 0x140) = result;
    return result;
}
