// bin: proto
// va: 0x000424A0
// what: With the manager's heap active, runs a second routine on the manager's state block.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0044A368;
struct C_00024ab0 { void sub_00024AB0(unsigned int); };
struct C_00024ad0 { int sub_00024AD0(); };
struct C_00044d10 { int sub_00044D10(unsigned int); };
struct C_000483e0 { void sub_000483E0(); };

extern "C" void __cdecl sub_000424A0(void)
{
    int value;
    ((C_00024ab0*)(int)&value)->sub_00024AB0((unsigned int)(int)((C_00044d10*)DAT_0044A368)->sub_00044D10((unsigned int)12));
    ((C_000483e0*)*(int*)((char*)DAT_0044A368 + 0x2c))->sub_000483E0();
    ((C_00024ad0*)(int)&value)->sub_00024AD0();
    return;
}
