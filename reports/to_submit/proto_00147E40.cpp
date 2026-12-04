// bin: proto
// va: 0x00147E40
// what: Returns the flag at +0x8C of the linked object, or false when there is none.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_00147E40(char* value, int unused)
{
    int ptr = *(int*)((char*)(int)value + 0xa8);
    if (ptr == 0) {
        return (bool)false;
    }
    return *(bool*)((char*)ptr + 0x8c);
}
