// bin: proto
// va: 0x0023E230
// what: Converts a packed 8-bit colour into the object's second red, green and blue values with full opacity.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037E0CC;

extern "C" int __fastcall sub_0023E230(char* value, int unused, int obj)
{
    int ptr = obj;
    obj = *(unsigned char*)((char*)ptr + 2);
    *(float*)((char*)(int)value + 0xe0) = obj * DAT_0037E0CC;
    obj = *(unsigned char*)((char*)ptr + 1);
    *(float*)((char*)(int)value + 0xe4) = obj * DAT_0037E0CC;
    int result = *(int*)ptr & 255;
    obj = result;
    float f = (float)obj;
    *(int*)((char*)(int)value + 0xec) = 1065353216;
    *(float*)((char*)(int)value + 0xe8) = f * DAT_0037E0CC;
    return result;
}
