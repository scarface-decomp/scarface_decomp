// bin: xb
// va: 0x002320A0
// what: Resets and refills one of two embedded lists with the given value, depending on a flag.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0009a3b0 { void sub_0009A3B0(); };
struct C_0009a500 { int sub_0009A500(unsigned int); };

extern "C" void __fastcall sub_002320A0(char* value, int unused, int value2)
{
    int ptr;
    if (*(unsigned char*)((char*)(int)value + 0x90) != 0) {
        ptr = (int)value + 104;
        ((C_0009a3b0*)ptr)->sub_0009A3B0();
        ((C_0009a500*)ptr)->sub_0009A500((unsigned int)value2);
        return;
    }
    int ptr2 = (int)value + 40;
    ((C_0009a3b0*)ptr2)->sub_0009A3B0();
    ((C_0009a500*)ptr2)->sub_0009A500((unsigned int)value2);
    return;
}
