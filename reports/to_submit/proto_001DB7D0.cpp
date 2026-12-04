// bin: proto
// va: 0x001DB7D0
// what: Returns a flag stored on the object when another flag is set, otherwise false.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_001DB7D0(char* value, int unused)
{
    if (*(unsigned char*)((char*)(int)value + 0x44) != 0) {
        return *(bool*)((char*)(int)value + 0x1d8);
    }
    return (bool)false;
}
