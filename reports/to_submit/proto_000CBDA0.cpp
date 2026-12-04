// bin: proto
// va: 0x000CBDA0
// what: Returns true when the given character's type equals the condition's expected type.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_000CBDA0(char* value, int unused, int obj, int unused2)
{
    int ptr;
    bool result = false;
    if (obj != 0) {
        ptr = *(int*)((char*)obj + 0xc);
        if (ptr != 0) {
            result = *(int*)((char*)(int)value + 0x10) == *(int*)((char*)*(int*)((char*)ptr + 0x50) + 0xac);
        }
    }
    return result;
}
