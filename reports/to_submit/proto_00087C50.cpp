// bin: proto
// va: 0x00087C50
// what: Returns a size for the given slot: 4096 when the slot is unused, 1 when it has no entry, otherwise a count read from its entry.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00087C50(char* value, int unused, int value2)
{
    int ptr;
    if (*(unsigned char*)((char*)(int)(unsigned char)value2 + (int)value + 64) != 0) {
        ptr = *(int*)((char*)(int)value + (unsigned char)value2 * 4 + 16);
        if (ptr != 0) {
            return (*(int*)((char*)ptr + 0x20) << 13) >> 13;
        }
        return 1;
    }
    return 4096;
}
