// bin: proto
// va: 0x001FE400
// what: Starts a search for the given key in one of the object's tables.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001ff7a0 { void sub_001FF7A0(unsigned int); };
struct C_001ff7c0 { int sub_001FF7C0(unsigned int); };

extern "C" void __fastcall sub_001FE400(char* value, int unused, int value2)
{
    int v_l16[4];
    ((C_001ff7a0*)(int)&v_l16)->sub_001FF7A0((unsigned int)*(int*)((char*)(int)value + 0x10));
    ((C_001ff7c0*)(int)&v_l16)->sub_001FF7C0((unsigned int)value2);
    return;
}
