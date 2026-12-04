// bin: xb
// va: 0x001C48B0
// what: Returns true when the pulse animation is running and has reached its final count and target value.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_001C48B0(char* value, int unused)
{
    if (*(unsigned char*)((char*)(int)value + 0x2c) != 0) {
        if (*(int*)((char*)(int)value + 0x30) == *(int*)((char*)(int)value + 0x18)) {
            if (!(*(float*)((char*)(int)value + 0x38) != *(float*)((char*)(int)value + 0x28))) {
                return 1;
            }
        }
    }
    return 0;
}
