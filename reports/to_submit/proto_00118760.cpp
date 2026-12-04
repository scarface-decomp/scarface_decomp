// bin: proto
// va: 0x00118760
// what: Switches the character's AI to on-foot mode and sets that mode's behaviour state to 1.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045C274;
struct C_0012a130 { int sub_0012A130(unsigned int); };
struct C_0014a570 { void sub_0014A570(unsigned int, unsigned int); };
struct C_0014a630 { int sub_0014A630(unsigned int, unsigned int); };

extern "C" void __cdecl sub_00118760(int obj)
{
    int value = DAT_0045C274;
    ((C_0014a570*)obj)->sub_0014A570((unsigned int)1, (unsigned int)value);
    int ptr = (int)((C_0014a630*)obj)->sub_0014A630((unsigned int)1, (unsigned int)1);
    ((C_0012a130*)ptr)->sub_0012A130((unsigned int)1);
    return;
}
