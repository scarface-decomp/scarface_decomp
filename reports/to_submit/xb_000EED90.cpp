// bin: xb
// va: 0x000EED90
// what: Removes one 4-byte item from an array by shifting the later items down and shrinking the end.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_000EED90(char* value, int unused, int obj)
{
    int ptr;
    int value2 = *(int*)((char*)(int)value + 4);
    int result = obj + 4;
    if (result != value2) {
        ptr = obj - result;
        do {
            *(int*)((char*)ptr + result) = *(int*)result;
            result += 4;
        } while (result != value2);
    }
    *(int*)((char*)(int)value + 4) += -4;
    return result;
}
