// bin: xb
// va: 0x00050C20
// what: Returns true when any entry of the object's list passes a check against the given value.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00058900 { int sub_00058900(unsigned int); };
struct C_00058920 { int sub_00058920(); };
struct C_00277c60 { int sub_00277C60(unsigned int); };

extern "C" bool __fastcall sub_00050C20(char* value, int unused, int value2)
{
    int ptr;
    int index = 0;
    int value3 = (int)((C_00058920*)(int)value)->sub_00058920();
    if (value3 > 0) {
        do {
            ptr = (int)((C_00058900*)(int)value)->sub_00058900((unsigned int)index);
            if ((unsigned char)(int)((C_00277c60*)ptr)->sub_00277C60((unsigned int)value2) != 0) {
                return (bool)true;
            }
            ++index;
            value3 = (int)((C_00058920*)(int)value)->sub_00058920();
        } while (index < value3);
    }
    return (bool)false;
}
