// bin: proto
// va: 0x001F7FC0
// what: Returns the value of the list entry at the given index, or zero when the index is out of range.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_001F7FC0(char* value, int unused, int value2)
{
    if (value2 >= 0) {
        if (value2 < *(int*)(int)value) {
            return *(int*)((char*)*(int*)((char*)(int)value + 8) + (value2 + (value2 << 2)) * 4 + 8);
        }
    }
    return 0;
}
