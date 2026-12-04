// bin: xb
// va: 0x000ED9F0
// what: Adds one to the counter in the given slot of the object's table.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000ec380 { int sub_000EC380(unsigned int, unsigned int); };
struct C_000ec3b0 { int sub_000EC3B0(unsigned int); };

extern "C" void __fastcall sub_000ED9F0(char* value, int unused, int value2)
{
    int ptr = (int)value + (value2 << 3) + 4;
    int value3 = (int)((C_000ec3b0*)ptr)->sub_000EC3B0((unsigned int)0) + 1;
    ((C_000ec380*)ptr)->sub_000EC380((unsigned int)value3, (unsigned int)0);
    return;
}
