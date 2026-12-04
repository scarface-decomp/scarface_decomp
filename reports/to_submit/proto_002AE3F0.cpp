// bin: proto
// va: 0x002AE3F0
// what: Reads two values from the stream and passes them to the given object if there is one; returns whether the read worked.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0029BC30(...);
struct C_002ae310 { int sub_002AE310(unsigned int, unsigned int); };

extern "C" bool __cdecl sub_002AE3F0(int value, int obj)
{
    int v_l8[2];
    int value2 = (int)sub_0029BC30((unsigned int)value, (unsigned int)(int)&v_l8);
    if ((unsigned char)value2 != 0) {
        if (obj != 0) {
            value2 = (int)((C_002ae310*)obj)->sub_002AE310((unsigned int)*(int*)&v_l8[0], (unsigned int)*(int*)&v_l8[1]);
        }
        return (bool)true;
    }
    return (bool)false;
}
