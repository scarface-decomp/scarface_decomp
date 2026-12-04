// bin: xb
// va: 0x000933D0
// what: Frees each item in the object's array and then the array itself, clearing a global pointer when it pointed to the object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00481B48;
extern "C" int __cdecl sub_00027600(...);
extern "C" void __cdecl sub_000276F0(...);

extern "C" void __fastcall sub_000933D0(char* value, int unused)
{
    int value2;
    if ((int)value == DAT_00481B48) {
        DAT_00481B48 = 0;
    }
    unsigned char flag = *(unsigned char*)((char*)(int)value + 0x52);
    int index = 0;
    if (flag > 0) {
        do {
            sub_000276F0((unsigned int)*(int*)((char*)*(int*)((char*)(int)value + 4) + index * 4));
            value2 = *(unsigned char*)((char*)(int)value + 0x52);
            ++index;
        } while ((unsigned int)index < (unsigned int)value2);
    }
    sub_00027600((unsigned int)*(int*)((char*)(int)value + 4));
    return;
}
