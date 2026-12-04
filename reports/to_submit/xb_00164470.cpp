// bin: xb
// va: 0x00164470
// what: When this is the global main character, asks its linked helper for a value and returns it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048A9D8;
struct C_0017ad00 { int sub_0017AD00(); };
struct C_0017aec0 { int sub_0017AEC0(); };

extern "C" int __fastcall sub_00164470(char* value, int unused)
{
    int result = DAT_0048A9D8;
    if (result != 0) {
        if ((int)value == result) {
            result = (int)((C_0017aec0*)(int)value)->sub_0017AEC0();
            if (result != 0) {
                return (int)((C_0017ad00*)result)->sub_0017AD00();
            }
        }
    }
    return result;
}
