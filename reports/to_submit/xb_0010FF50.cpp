// bin: xb
// va: 0x0010FF50
// what: Sets up two lists inside the object, each with a growth step of 16.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00241e00 { void sub_00241E00(); };

extern "C" int __fastcall sub_0010FF50(char* value, int unused)
{
    ((C_00241e00*)(int)value)->sub_00241E00();
    int ptr = (int)value + 32;
    int ptr2 = ptr;
    *(int*)((char*)(int)value + 0x1c) = 16;
    ((C_00241e00*)ptr2)->sub_00241E00();
    *(int*)((char*)ptr + 0x1c) = 16;
    return (int)value;
}
