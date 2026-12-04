// bin: xb
// va: 0x001EB610
// what: Builds a name from the given text and passes it to the given object's handler, unless the text is empty.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0009A6D0(...);
struct C_001eb230 { int sub_001EB230(unsigned int); };

extern "C" int __cdecl sub_001EB610(int obj, int obj2)
{
    int v_l12[3];
    int result = obj2;
    if (result != 0) {
        if (*(unsigned char*)result != 0) {
            result = (int)((C_001eb230*)obj)->sub_001EB230((unsigned int)(int)sub_0009A6D0((unsigned int)(int)&v_l12, (unsigned int)result));
        }
    }
    return result;
}
