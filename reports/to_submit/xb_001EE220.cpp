// bin: xb
// va: 0x001EE220
// what: Returns true when the given object's value is below a set threshold.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039DD50;
struct C_001eeef0 { double sub_001EEEF0(); };

extern "C" bool __cdecl sub_001EE220(int obj)
{
    if (DAT_0039DD50 > (float)(double)((C_001eeef0*)obj)->sub_001EEEF0()) {
        return (bool)true;
    }
    return (bool)false;
}
