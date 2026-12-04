// bin: xb
// va: 0x001EAD30
// what: Counts one more in a global counter and, when the vehicle spawner has entries, resets two of its indexes to -1.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048F758;

extern "C" int __fastcall sub_001EAD30(char* value, int unused, int unused2)
{
    ++DAT_0048F758;
    int result = (*(int*)((char*)(int)value + 0x1fc) - *(int*)((char*)(int)value + 0x1f8)) >> 2;
    if ((unsigned int)result > 0) {
        result |= -1;
        *(int*)((char*)(int)value + 0x208) = result;
        *(int*)((char*)(int)value + 0x210) = result;
    }
    return result;
}
