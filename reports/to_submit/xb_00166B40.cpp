// bin: xb
// va: 0x00166B40
// what: Unless this is the global main character, replaces the value at +0x428 with the given one when it currently holds 228.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048A9D8;

extern "C" int __fastcall sub_00166B40(char* value, int unused, int value2)
{
    int result = DAT_0048A9D8;
    if (result != 0) {
        if ((int)value == result) {
            return result;
        }
    }
    int value3 = *(int*)((char*)(int)value + 0x428);
    result = 228;
    if (value3 == result) {
        result = value2;
    }
    *(int*)((char*)(int)value + 0x428) = result;
    return result;
}
