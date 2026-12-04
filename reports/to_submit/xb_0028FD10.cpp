// bin: xb
// va: 0x0028FD10
// what: Returns true when the address lies inside the allocator's memory range or is null.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_0028FD10(char* value, int unused, int value2)
{
    if (!((unsigned int)value2 < (unsigned int)*(int*)((char*)(int)value + 0x10) || (unsigned int)value2 >= (unsigned int)*(int*)((char*)(int)value + 0x14)) || value2 == 0) {
        return (bool)true;
    }
    return (bool)false;
}
