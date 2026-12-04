// bin: xb
// va: 0x00189950
// what: Compares two hand totals and sets the result: 7 when the second is over 21, 3 when the first is higher, 5 when equal, 4 when lower.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00223ab0 { int sub_00223AB0(); };

extern "C" void __fastcall sub_00189950(char* value, int unused)
{
    int value2 = (int)((C_00223ab0*)*(int*)((char*)(int)value + 0x100))->sub_00223AB0();
    int ptr = *(int*)((char*)(int)value + 0xfc);
    int value3 = value2;
    int value4 = (int)((C_00223ab0*)ptr)->sub_00223AB0();
    if (value4 > 21) {
        *(int*)((char*)(int)value + 0xb0) = 7;
        return;
    }
    if (value3 > value4) {
        *(int*)((char*)(int)value + 0xb0) = 3;
        return;
    }
    if (value3 == value4) {
        *(int*)((char*)(int)value + 0xb0) = 5;
        return;
    }
    if (value3 < value4) {
        *(int*)((char*)(int)value + 0xb0) = 4;
    }
    return;
}
