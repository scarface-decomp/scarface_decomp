// bin: xb
// va: 0x001034C0
// what: Stores a direction from three numbers, clears its second number and scales the direction to length one.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00244100 { double sub_00244100(); };

extern "C" void __fastcall sub_001034C0(char* value, int unused, float x, float x2, float x3)
{
    int ptr = (int)value + 24;
    *(float*)ptr = x;
    *(float*)((char*)ptr + 4) = x2;
    *(float*)((char*)ptr + 8) = x3;
    *(float*)((char*)(int)value + 0x1c) = (float)0;
    ((C_00244100*)ptr)->sub_00244100();
    return;
}
