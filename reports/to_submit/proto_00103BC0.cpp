// bin: proto
// va: 0x00103BC0
// what: Builds a three-part AI action from the given values and adds it to the plan with the given settings.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00025120(...);
struct C_00103a70 { int sub_00103A70(unsigned int, unsigned int, unsigned int); };
struct C_00104b80 { int sub_00104B80(unsigned int, unsigned int); };
struct C_00105670 { int sub_00105670(unsigned int); };
struct C_00106080 { int sub_00106080(unsigned int); };

extern "C" void __fastcall sub_00103BC0(char* value, int unused, int value2, int value3, int value4)
{
    int value5;
    int value6;
    int value7;
    int value8;
    int ptr = (int)sub_00025120((unsigned int)16);
    if (ptr != 0) {
        value5 = (int)((C_00105670*)ptr)->sub_00105670((unsigned int)value3);
    } else {
        value5 = 0;
    }
    int ptr2 = (int)sub_00025120((unsigned int)12);
    if (ptr2 != 0) {
        value6 = *(int*)(int)value;
        value7 = (int)((C_00106080*)ptr2)->sub_00106080((unsigned int)value6);
    } else {
        value7 = 0;
    }
    int ptr3 = (int)sub_00025120((unsigned int)20);
    if (ptr3 != 0) {
        value8 = (int)((C_00104b80*)ptr3)->sub_00104B80((unsigned int)value5, (unsigned int)value7);
    } else {
        value8 = 0;
    }
    ((C_00103a70*)(int)value)->sub_00103A70((unsigned int)value2, (unsigned int)value8, (unsigned int)value4);
    return;
}
