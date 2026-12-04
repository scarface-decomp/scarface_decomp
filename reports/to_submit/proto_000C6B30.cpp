// bin: proto
// va: 0x000C6B30
// what: Clears a field and sets one of the object's parts from a global setting.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_003FFA8C;
struct C_0008d490 { void sub_0008D490(unsigned int); };
struct C_001b7a10 { int sub_001B7A10(); };
struct C_00200310 { int sub_00200310(unsigned int); };

extern "C" void __fastcall sub_000C6B30(char* value, int unused)
{
    int value3;
    int value2 = DAT_003FFA8C;
    int ptr = (int)&value3;
    *(int*)((char*)(int)value + 0x15c) = 0;
    ((C_0008d490*)((int)value + 344))->sub_0008D490((unsigned int)(int)((C_00200310*)ptr)->sub_00200310((unsigned int)value2));
    ((C_001b7a10*)(int)&value3)->sub_001B7A10();
    return;
}
