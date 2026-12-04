// bin: xb
// va: 0x001E8380
// what: Compares two entries for sorting: by a computed value (higher first) unless a global flag is set, then by a stored byte.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0048F74C[];
struct C_001de2d0 { int sub_001DE2D0(); };

extern "C" bool __cdecl sub_001E8380(int obj, int obj2)
{
    bool result;
    int value = (int)((C_001de2d0*)obj)->sub_001DE2D0();
    int value2 = value;
    int value3 = (int)((C_001de2d0*)obj2)->sub_001DE2D0();
    unsigned char flag = *(unsigned char*)DAT_0048F74C;
    if (flag == 0) {
        if (value2 != value3) {
            result = value2 > value3;
            return result;
        }
    }
    unsigned char flag2 = *(unsigned char*)((char*)obj + 0x14);
    unsigned char flag3 = *(unsigned char*)((char*)obj2 + 0x14);
    bool result2 = flag2 < (unsigned int)flag3;
    return result2;
}
