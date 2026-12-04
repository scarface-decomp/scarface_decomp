// bin: xb
// va: 0x00190560
// what: Hits HUD: tries to hide the element and, if it cannot, resets a stored game value for it; returns whether it was hidden.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_000EB680(unsigned int, unsigned int);
struct C_000eba00 { int sub_000EBA00(); };
struct C_00193d50 { int sub_00193D50(unsigned int); };

extern "C" bool __fastcall sub_00190560(char* value, int unused, int value2)
{
    int value3;
    if ((unsigned char)(int)((C_00193d50*)(int)value)->sub_00193D50((unsigned int)value2) != 0) {
        return (bool)true;
    }
    if ((int)value != 0) {
        value3 = (int)value + 100;
    } else {
        value3 = 0;
    }
    ((C_000eba00*)(int)sub_000EB680(194, value3))->sub_000EBA00();
    return (bool)false;
}
