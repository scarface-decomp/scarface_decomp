// bin: proto
// va: 0x0014ED80
// what: Under a scoped setting, resets the object with the given value, stores two values and passes them to a collision routine.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00024ae0 { void sub_00024AE0(unsigned int); };
struct C_00024b10 { int sub_00024B10(); };
struct C_0014d4b0 { void sub_0014D4B0(unsigned int, unsigned int); };
extern "C" void __cdecl sub_001B7A10(...);

extern "C" void __fastcall sub_0014ED80(char* value, int unused, int value2, int value3)
{
    int v_l8[2];
    ((C_00024ae0*)(int)&v_l8)->sub_00024AE0((unsigned int)value2);
    ((C_0014d4b0*)(int)value)->sub_0014D4B0((unsigned int)0, (unsigned int)value3);
    int value4 = *(int*)&v_l8[1];
    *(int*)((char*)(int)value + 0xe4) = value4;
    *(int*)((char*)(int)value + 0xe0) = value2;
    sub_001B7A10((unsigned int)value2, (unsigned int)value4);
    ((C_00024b10*)(int)&v_l8)->sub_00024B10();
    return;
}
