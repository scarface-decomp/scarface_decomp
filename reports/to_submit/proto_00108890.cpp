// bin: proto
// va: 0x00108890
// what: Gives the character an action to stare at the corpse for a random 5 to 15 seconds.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_000F10E0(...);
struct C_00103090 { int sub_00103090(unsigned int, unsigned int, unsigned int); };
struct C_00103180 { int sub_00103180(unsigned int); };
struct C_001032b0 { int sub_001032B0(unsigned int); };

extern "C" void __fastcall sub_00108890(char* value, int unused, int obj)
{
    int value2 = (int)sub_000F10E0((unsigned int)5000, (unsigned int)15000);
    int value3 = *(int*)((char*)(int)value + 0x58) + 4;
    int value4 = (int)((C_00103180*)obj)->sub_00103180((unsigned int)value3);
    int value5 = (int)((C_001032b0*)obj)->sub_001032B0((unsigned int)value2);
    ((C_00103090*)obj)->sub_00103090((unsigned int)value5, (unsigned int)value4, (unsigned int)2);
    return;
}
