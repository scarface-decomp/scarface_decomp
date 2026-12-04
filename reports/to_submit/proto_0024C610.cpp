// bin: proto
// va: 0x0024C610
// what: Returns true when the given address lies inside the memory allocator's range or is null.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_0024C610(char* value, int unused, int value2)
{
    if (!((unsigned int)value2 < (unsigned int)*(int*)((char*)(int)value + 0x10) || (unsigned int)value2 >= (unsigned int)*(int*)((char*)(int)value + 0x14)) || value2 == 0) {
        return (bool)true;
    }
    return (bool)false;
}
