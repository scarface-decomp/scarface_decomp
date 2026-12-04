// bin: xb
// va: 0x001346F0
// what: AI command modifier firing distance: passes its five stored distances to the character's weapon handling.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000f1540 { int sub_000F1540(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_001655c0 { int sub_001655C0(); };

extern "C" void __fastcall sub_001346F0(char* value, int unused, int unused2, int obj)
{
    int ptr = (int)((C_001655c0*)obj)->sub_001655C0();
    int value2 = *(int*)((char*)(int)value + 0x18);
    int value3 = *(int*)((char*)(int)value + 0x14);
    int value4 = *(int*)((char*)(int)value + 0x10);
    int value5 = *(int*)((char*)(int)value + 0xc);
    int value6 = *(int*)((char*)(int)value + 8);
    ((C_000f1540*)ptr)->sub_000F1540((unsigned int)value6, (unsigned int)value5, (unsigned int)value4, (unsigned int)value3, (unsigned int)value2);
    return;
}
