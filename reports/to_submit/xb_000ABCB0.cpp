// bin: xb
// va: 0x000ABCB0
// what: Copies a value from the object's linked part onto the given object and clears one of its flags.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __fastcall sub_000ABCB0(char* value, int unused, int obj)
{
    int ptr;
    if (obj != 0) {
        ptr = *(int*)((char*)(int)value + 0x2c);
        if (ptr != 0) {
            ptr = *(int*)((char*)ptr + 0x54);
            *(int*)((char*)obj + 0x54) = ptr;
            *(unsigned char*)((char*)obj + 0x34) &= (unsigned char)239;
        }
    }
    return;
}
