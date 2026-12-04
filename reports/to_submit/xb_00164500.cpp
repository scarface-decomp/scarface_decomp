// bin: xb
// va: 0x00164500
// what: For the global main character, returns a flag of its object at +0xB4 (false when none); for anyone else returns true.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048A9D8;

extern "C" bool __fastcall sub_00164500(char* value, int unused)
{
    int ptr;
    int value2 = DAT_0048A9D8;
    if (value2 != 0) {
        if ((int)value == value2) {
            ptr = *(int*)((char*)(int)value + 0xb4);
            if (ptr == 0) {
                return (bool)false;
            }
            return *(bool*)((char*)ptr + 0xa8);
        }
    }
    return (bool)true;
}
