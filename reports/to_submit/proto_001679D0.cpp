// bin: proto
// va: 0x001679D0
// what: Lowers the blackjack bet by one step when allowed and refreshes the betting display.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00167940 { void sub_00167940(); };

extern "C" void __fastcall sub_001679D0(char* value, int unused)
{
    int value2;
    int value3;
    if (*(int*)((char*)(int)value + 0x80) == 0) {
        value2 = *(int*)((char*)(int)value + 0x88);
        value3 = *(int*)((char*)(int)value + 0x8c);
        if (value2 > value3) {
            *(int*)((char*)(int)value + 0x88) = value2 - value3;
        }
    }
    ((C_00167940*)((int)value + -56))->sub_00167940();
    return;
}
