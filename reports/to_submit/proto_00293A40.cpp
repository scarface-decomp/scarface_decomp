// bin: proto
// va: 0x00293A40
// what: Reports how many bytes remain in a memory buffer stream and returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __cdecl sub_00293A40(int obj, int obj2)
{
    *(int*)obj2 = *(int*)((char*)obj + 0x24) - *(int*)((char*)obj + 0x28) + *(int*)((char*)obj + 0x20);
    return (bool)true;
}
