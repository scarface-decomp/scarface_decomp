// bin: proto
// va: 0x00040EC0
// what: Returns the top flag bit of the global manager's current item, or false when there is none.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0044A368;

extern "C" bool __cdecl sub_00040EC0(void)
{
    int ptr = *(int*)((char*)DAT_0044A368 + 0x4c);
    if (ptr != 0) {
        return (bool)(unsigned char)(*(unsigned char*)((char*)ptr + 0x7c) >> 7);
    }
    return (bool)false;
}
