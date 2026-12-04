// bin: proto
// va: 0x00091630
// what: Returns a flag from the given entry of the object's array of 592-byte records, or false when the index is out of range.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_00091630(char* value, int unused, int value2)
{
    int value3 = *(int*)((char*)(int)value + 0xc);
    bool result = false;
    if (value2 < value3) {
        result = *(bool*)((char*)(value2 * 592) + *(int*)((char*)(int)value + 0x10) + 196);
    }
    return result;
}
