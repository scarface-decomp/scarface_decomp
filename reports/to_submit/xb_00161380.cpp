// bin: xb
// va: 0x00161380
// what: Passes the given object to the shared camera manager and then to a second handler.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0001DEB0(...);
extern "C" int __cdecl sub_0014FFE0(...);
struct C_00152270 { void sub_00152270(unsigned int, unsigned int); };

extern "C" void __cdecl sub_00161380(int value)
{
    int ptr = (int)sub_0014FFE0();
    int ptr2 = ptr;
    ((C_00152270*)ptr2)->sub_00152270((unsigned int)value, (unsigned int)0);
    sub_0001DEB0((unsigned int)value);
    return;
}
