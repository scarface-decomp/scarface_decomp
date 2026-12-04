// bin: proto
// va: 0x00118790
// what: Switches the character's AI to on-foot mode and passes two given values to that mode's controller.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045C274;
struct C_0012a640 { int sub_0012A640(unsigned int, unsigned int); };
struct C_0014a570 { void sub_0014A570(unsigned int, unsigned int); };
struct C_0014a630 { int sub_0014A630(unsigned int, unsigned int); };

extern "C" void __cdecl sub_00118790(int obj, int value, int value2)
{
    int value3 = DAT_0045C274;
    ((C_0014a570*)obj)->sub_0014A570((unsigned int)1, (unsigned int)value3);
    int ptr = (int)((C_0014a630*)obj)->sub_0014A630((unsigned int)1, (unsigned int)1);
    ((C_0012a640*)ptr)->sub_0012A640((unsigned int)value, (unsigned int)value2);
    return;
}
