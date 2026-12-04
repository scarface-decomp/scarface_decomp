// bin: proto
// va: 0x00118AB0
// what: Switches the character's AI to vehicle mode and sets its target to the given one, or to the controller's current one when given -1.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045C278;
struct C_000df4a0 { int sub_000DF4A0(); };
struct C_00121750 { int sub_00121750(unsigned int); };
struct C_00121930 { int sub_00121930(unsigned int); };
struct C_00148d30 { int sub_00148D30(); };
struct C_0014a570 { void sub_0014A570(unsigned int, unsigned int); };
struct C_0014a630 { int sub_0014A630(unsigned int, unsigned int); };

extern "C" void __cdecl sub_00118AB0(int obj, int value)
{
    ((C_0014a570*)obj)->sub_0014A570((unsigned int)2, (unsigned int)DAT_0045C278);
    int ptr = (int)((C_0014a630*)obj)->sub_0014A630((unsigned int)2, (unsigned int)1);
    if (value == -1) {
        ((C_00121930*)ptr)->sub_00121930((unsigned int)(int)((C_000df4a0*)(int)((C_00148d30*)obj)->sub_00148D30())->sub_000DF4A0());
        return;
    }
    ((C_00121750*)ptr)->sub_00121750((unsigned int)value);
    return;
}
