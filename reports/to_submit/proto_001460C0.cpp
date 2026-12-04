// bin: proto
// va: 0x001460C0
// what: Passes the given value to a global manager with a zero second argument, then hands it to another routine.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0001CEE0(...);
extern "C" int __cdecl sub_00133750(...);
struct C_00135a90 { void sub_00135A90(unsigned int, unsigned int); };

extern "C" void __cdecl sub_001460C0(int value)
{
    int ptr = (int)sub_00133750();
    int ptr2 = ptr;
    ((C_00135a90*)ptr2)->sub_00135A90((unsigned int)value, (unsigned int)0);
    sub_0001CEE0((unsigned int)value);
    return;
}
