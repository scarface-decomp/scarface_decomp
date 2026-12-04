// bin: proto
// va: 0x000EB440
// what: When the state, or a substitute state, is 1 or 2, sets the state to 0 and, unless substituted, runs an update.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00026d50 { int sub_00026D50(); };
struct C_00056450 { int sub_00056450(); };
struct C_0007cd00 { int sub_0007CD00(unsigned int); };
struct C_0007cd70 { void sub_0007CD70(); };
struct C_0015e220 { int sub_0015E220(); };

extern "C" void __fastcall sub_000EB440(char* value, int unused)
{
    int value2 = (int)((C_00056450*)(int)value)->sub_00056450();
    unsigned char flag = 0;
    int value3 = (int)((C_0015e220*)(int)value)->sub_0015E220();
    if ((unsigned char)value3 != 0) {
        value3 = (int)((C_00026d50*)(int)value)->sub_00026D50();
        value2 = value3;
        flag = 1;
    }
    if (value2 != 1) {
        if (value2 != 2) {
            return;
        }
    }
    value3 = (int)((C_0007cd00*)(int)value)->sub_0007CD00((unsigned int)0);
    if (flag == 0) {
        ((C_0007cd70*)(int)value)->sub_0007CD70();
        return;
    }
    return;
}
