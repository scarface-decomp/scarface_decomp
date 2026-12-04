// bin: xb
// va: 0x002D5170
// what: Resets the object's state to zero, first clearing the link to its partner when the state was 2; always returns true.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __cdecl sub_002D5170(int obj)
{
    if (*(int*)((char*)obj + 0x18) == 2) {
        *(int*)((char*)*(int*)((char*)obj + 0x1c) + 4) = 0;
        *(int*)((char*)obj + 0x1c) = 0;
        *(int*)((char*)obj + 0x18) = 0;
        return (bool)true;
    }
    *(int*)((char*)obj + 0x18) = 0;
    return (bool)true;
}
