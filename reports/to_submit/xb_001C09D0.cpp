// bin: xb
// va: 0x001C09D0
// what: When the object is enabled, stores a new pair of values at +0xAC if they changed and marks it for redraw.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __fastcall sub_001C09D0(char* value, int unused, int obj, int obj2)
{
    int value2;
    unsigned char flag2;
    unsigned char flag = *(unsigned char*)((char*)(int)value + 0x60);
    if ((flag & 16) != 0) {
        if (!(*(float*)obj != *(float*)((char*)(int)value + 0xac))) {
            if (*(float*)obj2 == *(float*)((char*)(int)value + 0xb0)) {
                return;
            }
        }
        *(int*)((char*)(int)value + 0xac) = *(int*)obj;
        value2 = *(int*)obj2;
        flag2 = (unsigned char)(flag | 1);
        *(int*)((char*)(int)value + 0xb0) = value2;
        *(unsigned char*)((char*)(int)value + 0x60) = flag2;
    }
    return;
}
