// bin: proto
// va: 0x00067890
// what: Finds the entry for the given key in a hash table, returning null when it is not there.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00067890(char* value, int unused, int value2)
{
    int result = *(int*)((char*)*(int*)((char*)(int)value + 8) + (int)((unsigned int)value2 >> 2) % *(int*)(int)value * 4);
    if (result != 0) {
        do {
            if (*(int*)result == value2) {
                return result;
            }
            result = *(int*)((char*)result + 8);
        } while (result != 0);
    }
    result = 0;
    return result;
}
