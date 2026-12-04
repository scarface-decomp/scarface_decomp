// bin: proto
// va: 0x00119180
// what: Applies the firing-distance modifier: passes its five stored distance values to the character's AI controller.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000dddd0 { int sub_000DDDD0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00148d30 { int sub_00148D30(); };

extern "C" void __fastcall sub_00119180(char* value, int unused, int unused2, int obj)
{
    int ptr = (int)((C_00148d30*)obj)->sub_00148D30();
    int value2 = *(int*)((char*)(int)value + 0x18);
    int value3 = *(int*)((char*)(int)value + 0x14);
    int value4 = *(int*)((char*)(int)value + 0x10);
    int value5 = *(int*)((char*)(int)value + 0xc);
    int value6 = *(int*)((char*)(int)value + 8);
    ((C_000dddd0*)ptr)->sub_000DDDD0((unsigned int)value6, (unsigned int)value5, (unsigned int)value4, (unsigned int)value3, (unsigned int)value2);
    return;
}
