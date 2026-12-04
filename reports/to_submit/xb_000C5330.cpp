// bin: xb
// va: 0x000C5330
// what: Reads a 4x4 matrix from one of the object's parts and, when one was found, stores it back.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000b9600 { int sub_000B9600(unsigned int); };
struct C_000b9640 { int sub_000B9640(unsigned int); };

extern "C" void __fastcall sub_000C5330(char* value, int unused)
{
    int v_l64[16];
    int ptr = (int)value + 8;
    int value2 = (int)((C_000b9600*)ptr)->sub_000B9600((unsigned int)(int)&v_l64);
    if ((unsigned char)value2 != 0) {
        value2 = (int)((C_000b9640*)ptr)->sub_000B9640((unsigned int)(int)&v_l64);
    }
    return;
}
