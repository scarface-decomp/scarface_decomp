// bin: xb
// va: 0x000AB990
// what: Projects the given vector onto the object's stored direction when two flags are set, otherwise copies it unchanged.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_000AB990(char* value, int unused, int obj, int obj2)
{
    float f;
    unsigned char flag = *(unsigned char*)((char*)(int)value + 0x100);
    if ((flag & 1) != 0) {
        if ((flag & 4) != 0) {
            f = *(float*)((char*)obj + 8) * *(float*)((char*)(int)value + 0x90) + *(float*)((char*)obj + 4) * *(float*)((char*)(int)value + 0x8c) + *(float*)((char*)(int)value + 0x88) * *(float*)obj;
            *(float*)obj2 = *(float*)((char*)(int)value + 0x88) * f;
            *(float*)((char*)obj2 + 4) = *(float*)((char*)(int)value + 0x8c) * f;
            *(float*)((char*)obj2 + 8) = *(float*)((char*)(int)value + 0x90) * f;
            return obj2;
        }
    }
    *(int*)obj2 = *(int*)obj;
    *(int*)((char*)obj2 + 4) = *(int*)((char*)obj + 4);
    int result = *(int*)((char*)obj + 8);
    *(int*)((char*)obj2 + 8) = result;
    return result;
}
