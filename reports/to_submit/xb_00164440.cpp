// bin: xb
// va: 0x00164440
// what: Returns 1 when this is the global main character and its linked helper answers yes, else 0.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048A9D8;
struct C_0017aca0 { int sub_0017ACA0(); };
struct C_0017aec0 { int sub_0017AEC0(); };

extern "C" int __fastcall sub_00164440(char* value, int unused)
{
    int ptr;
    int value2 = DAT_0048A9D8;
    if (value2 != 0) {
        if ((int)value == value2) {
            ptr = (int)((C_0017aec0*)(int)value)->sub_0017AEC0();
            if (ptr != 0) {
                if ((unsigned char)(int)((C_0017aca0*)ptr)->sub_0017ACA0() != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
