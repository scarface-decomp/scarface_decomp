// bin: xb
// va: 0x00116360
// what: Sets up an object: starts two timers, zeroes a three-number vector and clears its first field.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000ca1f0 { void sub_000CA1F0(); };
struct C_000ca230 { void sub_000CA230(); };
struct C_000ca330 { void sub_000CA330(); };

extern "C" int __fastcall sub_00116360(char* value, int unused)
{
    int ptr = (int)value + 4;
    ((C_000ca1f0*)ptr)->sub_000CA1F0();
    int ptr2 = (int)value + 12;
    ((C_000ca1f0*)ptr2)->sub_000CA1F0();
    int ptr3 = ptr2;
    *(float*)((char*)(int)value + 0x1c) = (float)0;
    *(float*)((char*)(int)value + 0x18) = (float)0;
    *(float*)((char*)(int)value + 0x14) = (float)0;
    ((C_000ca230*)ptr3)->sub_000CA230();
    int ptr4 = ptr;
    *(int*)(int)value = 0;
    ((C_000ca330*)ptr4)->sub_000CA330();
    return (int)value;
}
