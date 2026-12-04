// bin: xb
// va: 0x00134950
// what: AI command modifier shoot: when enabled and the character is in alert level 4, sets the character's alert level to the stored value.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00168c00 { int sub_00168C00(unsigned int, unsigned int); };

extern "C" int __fastcall sub_00134950(char* value, int unused, int value2, int obj)
{
    int ptr;
    int value3;
    if (*(unsigned char*)((char*)(int)value + 0xc) != 0) {
        ptr = obj;
        if (*(int*)((char*)ptr + 0xac) == 4) {
            value3 = *(int*)((char*)(int)value + 8);
            obj = 0;
            value2 = value3;
            return (int)((C_00168c00*)ptr)->sub_00168C00((unsigned int)value2, (unsigned int)obj);
        }
    }
    return (int)value;
}
