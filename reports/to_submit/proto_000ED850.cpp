// bin: proto
// va: 0x000ED850
// what: Raises a global counter and builds the given object from the given values plus that new number, returning the object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045BA5C;
struct C_000ed7e0 { void sub_000ED7E0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __cdecl sub_000ED850(int obj, int value, int value2, int value3, int value4)
{
    int value5 = DAT_0045BA5C + 1;
    DAT_0045BA5C = value5;
    ((C_000ed7e0*)obj)->sub_000ED7E0((unsigned int)value, (unsigned int)value2, (unsigned int)value3, (unsigned int)value4, (unsigned int)value5);
    return obj;
}
