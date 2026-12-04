// bin: xb
// va: 0x001C15D0
// what: Deactivates the target HUD, stops it listening for three game events and resets it.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_000EB680(...);
struct C_000eba00 { void sub_000EBA00(unsigned int, unsigned int); };
struct C_00193d50 { int sub_00193D50(unsigned int); };
struct C_001c1020 { int sub_001C1020(unsigned int); };

extern "C" bool __fastcall sub_001C15D0(char* value, int unused, int value2)
{
    int value3;
    int value4;
    int value5;
    if ((unsigned char)(int)((C_00193d50*)(int)value)->sub_00193D50((unsigned int)value2) != 0) {
        return (bool)true;
    }
    int ptr = (int)sub_000EB680();
    if ((int)value != 0) {
        value3 = (int)value + 100;
    } else {
        value3 = 0;
    }
    ((C_000eba00*)ptr)->sub_000EBA00((unsigned int)222, (unsigned int)value3);
    if ((int)value != 0) {
        value4 = (int)value + 100;
    } else {
        value4 = 0;
    }
    ((C_000eba00*)ptr)->sub_000EBA00((unsigned int)122, (unsigned int)value4);
    if ((int)value != 0) {
        value5 = (int)value + 100;
    } else {
        value5 = 0;
    }
    ((C_000eba00*)ptr)->sub_000EBA00((unsigned int)124, (unsigned int)value5);
    ((C_001c1020*)(int)value)->sub_001C1020((unsigned int)0);
    return (bool)false;
}
