// bin: xb
// va: 0x00111500
// what: Switches to the next of three slots, or reapplies the current slot when the mode is 1.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00111340 { int sub_00111340(unsigned int); };

extern "C" void __fastcall sub_00111500(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0xc);
    if (*(int*)(int)value == 1) {
        ((C_00111340*)(int)value)->sub_00111340((unsigned int)value2);
        return;
    }
    ((C_00111340*)(int)value)->sub_00111340((unsigned int)((value2 + 1) % 3));
    return;
}
