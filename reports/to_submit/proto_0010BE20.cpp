// bin: proto
// va: 0x0010BE20
// what: Has the danger-watching AI task look toward its danger source, using a timed value from +0xE4.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_000F1DD0(...);
struct C_00103090 { int sub_00103090(unsigned int, unsigned int, unsigned int); };
struct C_001030d0 { int sub_001030D0(unsigned int); };
struct C_001032b0 { int sub_001032B0(unsigned int); };
struct C_001033b0 { int sub_001033B0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_0010BE20(char* value, int unused, int obj)
{
    int value2 = *(int*)((char*)(int)value + 0xe4);
    int value3 = (int)((C_001032b0*)obj)->sub_001032B0((unsigned int)(int)sub_000F1DD0((unsigned int)value2, (unsigned int)1056964608));
    int value4 = (int)value + 88;
    int value5 = value3;
    int value6 = (int)((C_001033b0*)obj)->sub_001033B0((unsigned int)value4, (unsigned int)0);
    int value7 = (int)((C_001030d0*)obj)->sub_001030D0((unsigned int)value6);
    ((C_00103090*)obj)->sub_00103090((unsigned int)value5, (unsigned int)value7, (unsigned int)2);
    return;
}
