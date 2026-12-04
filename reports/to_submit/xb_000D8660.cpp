// bin: xb
// va: 0x000D8660
// what: Clears the value at +0x150 and resets the value at +0x14C from a shared global setting.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00424EE0;
struct C_00242d20 { void sub_00242D20(unsigned int); };
struct C_00242df0 { int sub_00242DF0(unsigned int); };
struct C_002a9290 { int sub_002A9290(); };

extern "C" void __fastcall sub_000D8660(char* value, int unused)
{
    int value3;
    int value2 = DAT_00424EE0;
    int ptr = (int)&value3;
    *(int*)((char*)(int)value + 0x150) = 0;
    ((C_00242d20*)((int)value + 332))->sub_00242D20((unsigned int)(int)((C_00242df0*)ptr)->sub_00242DF0((unsigned int)value2));
    ((C_002a9290*)(int)&value3)->sub_002A9290();
    return;
}
