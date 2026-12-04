// bin: xb
// va: 0x00101840
// what: When the state (or its overridden value) is 1 or 2, runs an update step, and a second step unless the value was overridden.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00087290 { int sub_00087290(unsigned int); };
struct C_00087300 { void sub_00087300(); };
struct C_000ce360 { int sub_000CE360(); };
struct C_000ce970 { int sub_000CE970(); };
struct C_0017ec80 { int sub_0017EC80(); };

extern "C" void __fastcall sub_00101840(char* value, int unused)
{
    int value2 = (int)((C_000ce360*)(int)value)->sub_000CE360();
    unsigned char flag = 0;
    int value3 = (int)((C_0017ec80*)(int)value)->sub_0017EC80();
    if ((unsigned char)value3 != 0) {
        value3 = (int)((C_000ce970*)(int)value)->sub_000CE970();
        value2 = value3;
        flag = 1;
    }
    if (value2 != 1) {
        if (value2 != 2) {
            return;
        }
    }
    value3 = (int)((C_00087290*)(int)value)->sub_00087290((unsigned int)0);
    if (flag == 0) {
        ((C_00087300*)(int)value)->sub_00087300();
        return;
    }
    return;
}
