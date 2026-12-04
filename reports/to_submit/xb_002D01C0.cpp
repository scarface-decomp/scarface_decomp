// bin: xb
// va: 0x002D01C0
// what: Stores one of the object's counters minus a second plus a third into the output, then returns true.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __cdecl sub_002D01C0(int obj, int obj2)
{
    *(int*)obj2 = *(int*)((char*)obj + 0x24) - *(int*)((char*)obj + 0x28) + *(int*)((char*)obj + 0x20);
    return (bool)true;
}
