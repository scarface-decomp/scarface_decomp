// bin: proto
// va: 0x0018E9B0
// what: Refreshes the weapon HUD: reads five weapon and ammo counts (ammo capped at 999), marks it changed when any differ, and registers for updates.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_000D8FA0(...);
struct C_000d8fb0 { int sub_000D8FB0(unsigned int, unsigned int); };
struct C_000d9240 { int sub_000D9240(unsigned int, unsigned int, unsigned int); };
struct C_0016e830 { int sub_0016E830(unsigned int); };

extern "C" bool __fastcall sub_0018E9B0(char* value, int unused, int value2)
{
    if ((unsigned char)(int)((C_0016e830*)(int)value)->sub_0016E830((unsigned int)value2) != 0) {
        return (bool)true;
    }
    int ptr = (int)sub_000D8FA0();
    int value3 = (int)((C_000d8fb0*)ptr)->sub_000D8FB0((unsigned int)93, (unsigned int)0);
    if (value3 != *(int*)((char*)(int)value + 0x70)) {
        *(int*)((char*)(int)value + 0x70) = value3;
        *(unsigned char*)((char*)(int)value + 0x3c) |= 1;
    }
    int value4 = (int)((C_000d8fb0*)ptr)->sub_000D8FB0((unsigned int)94, (unsigned int)0);
    if ((unsigned int)value4 > 999) {
        value4 = 999;
    }
    if (value4 != *(int*)((char*)(int)value + 0x74)) {
        *(int*)((char*)(int)value + 0x74) = value4;
        *(unsigned char*)((char*)(int)value + 0x3c) |= 1;
    }
    int value5 = (int)((C_000d8fb0*)ptr)->sub_000D8FB0((unsigned int)95, (unsigned int)0);
    if ((unsigned int)value5 > 999) {
        value5 = 999;
    }
    if (value5 != *(int*)((char*)(int)value + 0x78)) {
        *(int*)((char*)(int)value + 0x78) = value5;
        *(unsigned char*)((char*)(int)value + 0x3c) |= 1;
    }
    int value6 = (int)((C_000d8fb0*)ptr)->sub_000D8FB0((unsigned int)96, (unsigned int)0);
    if (value6 != *(int*)((char*)(int)value + 0x7c)) {
        *(int*)((char*)(int)value + 0x7c) = value6;
        *(unsigned char*)((char*)(int)value + 0x3c) |= 1;
    }
    int value7 = (int)((C_000d8fb0*)ptr)->sub_000D8FB0((unsigned int)97, (unsigned int)0);
    if (value7 != *(int*)((char*)(int)value + 0x80)) {
        *(int*)((char*)(int)value + 0x80) = value7;
        *(unsigned char*)((char*)(int)value + 0x3c) |= 1;
    }
    int value8 = (int)value + 64;
    ((C_000d9240*)ptr)->sub_000D9240((unsigned int)93, (unsigned int)value8, (unsigned int)0);
    ((C_000d9240*)ptr)->sub_000D9240((unsigned int)94, (unsigned int)value8, (unsigned int)0);
    ((C_000d9240*)ptr)->sub_000D9240((unsigned int)95, (unsigned int)value8, (unsigned int)0);
    ((C_000d9240*)ptr)->sub_000D9240((unsigned int)96, (unsigned int)value8, (unsigned int)0);
    ((C_000d9240*)ptr)->sub_000D9240((unsigned int)97, (unsigned int)value8, (unsigned int)0);
    ((C_000d9240*)ptr)->sub_000D9240((unsigned int)143, (unsigned int)value8, (unsigned int)0);
    return (bool)false;
}
