// bin: proto
// va: 0x000F5340
// what: Adds the given object's id together with a fixed time value to the object's list of pairs and returns the new count.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037FEAC;
struct C_00148d30 { void sub_00148D30(); };

extern "C" int __fastcall sub_000F5340(char* value, int unused, int obj)
{
    ((C_00148d30*)obj)->sub_00148D30();
    int value2 = *(int*)((char*)(int)value + 0x140);
    int value3 = *(int*)((char*)obj + 0x10);
    float f = DAT_0037FEAC;
    *(int*)((char*)(int)value + value2 * 8) = value3;
    *(float*)((char*)(int)value + value2 * 8 + 4) = f;
    int result = *(int*)((char*)(int)value + 0x140) + 1;
    *(int*)((char*)(int)value + 0x140) = result;
    return result;
}
