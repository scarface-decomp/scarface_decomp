// bin: proto
// va: 0x000DBF00
// what: Replaces a stored value with the result of passing it to a part of the object's linked character.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000eeab0 { int sub_000EEAB0(); };
struct C_001030d0 { int sub_001030D0(unsigned int); };

extern "C" void __fastcall sub_000DBF00(char* value, int unused)
{
    int ptr = (int)((C_000eeab0*)(int)value)->sub_000EEAB0();
    int value2 = *(int*)((char*)(int)value + 0x54);
    *(int*)((char*)(int)value + 0x54) = (int)((C_001030d0*)(ptr + 1464))->sub_001030D0((unsigned int)value2);
    return;
}
