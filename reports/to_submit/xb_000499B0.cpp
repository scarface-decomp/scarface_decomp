// bin: xb
// va: 0x000499B0
// what: Calls another step on one part of a global object while a particular memory heap is selected.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00475768;
struct C_00026ec0 { void sub_00026EC0(unsigned int); };
struct C_00026ee0 { int sub_00026EE0(); };
struct C_0004c2c0 { int sub_0004C2C0(unsigned int); };
struct C_0004ffb0 { void sub_0004FFB0(); };

extern "C" void __cdecl sub_000499B0(void)
{
    int value;
    ((C_00026ec0*)(int)&value)->sub_00026EC0((unsigned int)(int)((C_0004c2c0*)DAT_00475768)->sub_0004C2C0((unsigned int)11));
    ((C_0004ffb0*)*(int*)((char*)DAT_00475768 + 0x1c))->sub_0004FFB0();
    ((C_00026ee0*)(int)&value)->sub_00026EE0();
    return;
}
