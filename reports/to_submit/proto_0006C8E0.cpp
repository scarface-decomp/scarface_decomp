// bin: proto
// va: 0x0006C8E0
// what: Builds an entry from the given value: stores the name key of its text, then copies the text into the rest of the entry.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00201440(...);
struct C_00290e20 { void sub_00290E20(unsigned int, unsigned int); };
struct C_00291030 { int sub_00291030(); };
struct C_00291040 { void sub_00291040(); };
struct C_002910f0 { void sub_002910F0(unsigned int); };

extern "C" int __fastcall sub_0006C8E0(char* value, int unused, int value2)
{
    int v_l12[3];
    ((C_00290e20*)(int)&v_l12)->sub_00290E20((unsigned int)value2, (unsigned int)1);
    int value3 = (int)((C_00291030*)(int)&v_l12)->sub_00291030();
    int value4 = (int)sub_00201440((unsigned int)value3, (unsigned int)0);
    int value5 = (int)&v_l12;
    int ptr = (int)value + 4;
    *(int*)(int)value = value4;
    ((C_002910f0*)ptr)->sub_002910F0((unsigned int)value5);
    ((C_00291040*)(int)&v_l12)->sub_00291040();
    return (int)value;
}
