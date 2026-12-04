// bin: proto
// va: 0x000C77E0
// what: Returns one of three global values depending on whether the linked character's type matches a global one and on the object's state and flag.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_003FFB14;
extern "C" float DAT_003FFB20;
extern "C" float DAT_003FFBB8;
extern "C" int DAT_00462DD4;

extern "C" float __fastcall sub_000C77E0(char* value, int unused)
{
    int value2;
    if (*(int*)((char*)*(int*)((char*)*(int*)((char*)(int)value + 8) + 0x50) + 0x10) == DAT_00462DD4) {
        value2 = *(int*)((char*)(int)value + 0x174);
        if (*(int*)((char*)(value2 * 4) + 0x3ff730) != 1) {
            if (value2 != 0) {
                if ((*(unsigned char*)((char*)(int)value + 0x236) & 64) != 0) {
                    return DAT_003FFBB8;
                }
            }
        }
        return DAT_003FFB14;
    }
    return DAT_003FFB20;
}
