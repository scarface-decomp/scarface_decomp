// bin: proto
// va: 0x0018B4A0
// what: Finds the object named by the given message and passes it to one of the HUD's methods.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00028CF0(...);
struct C_00178ee0 { int sub_00178EE0(unsigned int); };

extern "C" void __cdecl sub_0018B4A0(int obj, int unused, int obj2)
{
    int value = *(int*)((char*)obj2 + 8);
    ((C_00178ee0*)obj)->sub_00178EE0((unsigned int)(int)sub_00028CF0((unsigned int)value, (unsigned int)0));
    return;
}
