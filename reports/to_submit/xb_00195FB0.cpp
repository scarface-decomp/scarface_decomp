// bin: xb
// va: 0x00195FB0
// what: Adds a value to the end of one of two lists chosen by a flag, when there is room.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00195FB0(char* value, int unused, int unused2, int value2, int value3)
{
    int result;
    if ((unsigned char)value3 != 0) {
        result = *(int*)((char*)(int)value + 0x1c);
        if ((unsigned int)result >= (unsigned int)*(int*)((char*)(int)value + 0x20)) {
            return result;
        }
        *(int*)((char*)(int)value + 0x1c) = result + 4;
    } else {
        result = *(int*)((char*)(int)value + 0xc);
        if ((unsigned int)result >= (unsigned int)*(int*)((char*)(int)value + 0x10)) {
            return result;
        }
        *(int*)((char*)(int)value + 0xc) = result + 4;
    }
    if (result != 0) {
        *(int*)result = value2;
    }
    return result;
}
