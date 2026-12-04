// bin: xb
// va: 0x001C3170
// what: Activates the weapon HUD: reads the current weapon and ammo counts (capped at 999) and starts listening for their changes.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039E148;
extern "C" int __cdecl sub_000EB680(...);
struct C_000eb690 { int sub_000EB690(unsigned int, unsigned int); };
struct C_000eb930 { int sub_000EB930(unsigned int, unsigned int, unsigned int); };
struct C_00193620 { int sub_00193620(unsigned int); };

extern "C" bool __fastcall sub_001C3170(char* value, int unused, int value2)
{
    float f;
    unsigned char flag;
    if ((unsigned char)(int)((C_00193620*)(int)value)->sub_00193620((unsigned int)value2) != 0) {
        return (bool)true;
    }
    int ptr = (int)sub_000EB680();
    int value3 = (int)((C_000eb690*)ptr)->sub_000EB690((unsigned int)124, (unsigned int)0);
    if (value3 != *(int*)((char*)(int)value + 0x98)) {
        f = DAT_0039E148;
        *(int*)((char*)(int)value + 0x98) = value3;
        flag = (unsigned char)(*(unsigned char*)((char*)(int)value + 0x60) | 1);
        *(float*)((char*)(int)value + 0x90) = f;
        *(unsigned char*)((char*)(int)value + 0x60) = flag;
    }
    int value4 = (int)((C_000eb690*)ptr)->sub_000EB690((unsigned int)125, (unsigned int)0);
    if ((unsigned int)value4 > 999) {
        value4 = 999;
    }
    if (value4 != *(int*)((char*)(int)value + 0x9c)) {
        *(int*)((char*)(int)value + 0x9c) = value4;
        *(unsigned char*)((char*)(int)value + 0x60) |= 1;
    }
    int value5 = (int)((C_000eb690*)ptr)->sub_000EB690((unsigned int)126, (unsigned int)0);
    if ((unsigned int)value5 > 999) {
        value5 = 999;
    }
    if (value5 != *(int*)((char*)(int)value + 0xa0)) {
        *(int*)((char*)(int)value + 0xa0) = value5;
        *(unsigned char*)((char*)(int)value + 0x60) |= 1;
    }
    int value6 = (int)((C_000eb690*)ptr)->sub_000EB690((unsigned int)127, (unsigned int)0);
    if (value6 != *(int*)((char*)(int)value + 0xa4)) {
        *(int*)((char*)(int)value + 0xa4) = value6;
        *(unsigned char*)((char*)(int)value + 0x60) |= 1;
    }
    int value7 = (int)((C_000eb690*)ptr)->sub_000EB690((unsigned int)128, (unsigned int)0);
    if (value7 != *(int*)((char*)(int)value + 0xa8)) {
        *(int*)((char*)(int)value + 0xa8) = value7;
        *(unsigned char*)((char*)(int)value + 0x60) |= 1;
    }
    int value8 = (int)value + 100;
    ((C_000eb930*)ptr)->sub_000EB930((unsigned int)124, (unsigned int)value8, (unsigned int)0);
    ((C_000eb930*)ptr)->sub_000EB930((unsigned int)125, (unsigned int)value8, (unsigned int)0);
    ((C_000eb930*)ptr)->sub_000EB930((unsigned int)126, (unsigned int)value8, (unsigned int)0);
    ((C_000eb930*)ptr)->sub_000EB930((unsigned int)127, (unsigned int)value8, (unsigned int)0);
    ((C_000eb930*)ptr)->sub_000EB930((unsigned int)128, (unsigned int)value8, (unsigned int)0);
    ((C_000eb930*)ptr)->sub_000EB930((unsigned int)217, (unsigned int)value8, (unsigned int)0);
    return (bool)false;
}
