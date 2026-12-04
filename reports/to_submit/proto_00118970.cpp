// bin: proto
// va: 0x00118970
// what: Switches the character's AI to vehicle mode and passes the given value to one setter of that mode's controller.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045C278;
struct C_00121760 { int sub_00121760(unsigned int); };
struct C_0014a570 { void sub_0014A570(unsigned int, unsigned int); };
struct C_0014a630 { int sub_0014A630(unsigned int, unsigned int); };

extern "C" void __cdecl sub_00118970(int obj, int value)
{
    int value2 = DAT_0045C278;
    ((C_0014a570*)obj)->sub_0014A570((unsigned int)2, (unsigned int)value2);
    int ptr = (int)((C_0014a630*)obj)->sub_0014A630((unsigned int)2, (unsigned int)1);
    ((C_00121760*)ptr)->sub_00121760((unsigned int)value);
    return;
}
