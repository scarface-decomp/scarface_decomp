// bin: proto
// va: 0x0029AF70
// what: Puts the object back in its idle state, also clearing a global field when it was in state 2; returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00490C70;

extern "C" bool __cdecl sub_0029AF70(int obj)
{
    if (*(int*)((char*)obj + 0x18) == 2) {
        *(int*)((char*)DAT_00490C70 + 0x10) = 0;
        *(int*)((char*)obj + 0x18) = 0;
        return (bool)true;
    }
    *(int*)((char*)obj + 0x18) = 0;
    return (bool)true;
}
