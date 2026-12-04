// bin: proto
// va: 0x000D7DC0
// what: When a pending flag is set, clears it and sets the state to 2; returns the flag.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_000D7DC0(char* value, int unused)
{
    bool result = *(bool*)((char*)(int)value + 0x85);
    if (result != 0) {
        *(int*)((char*)(int)value + 0x7c) = 2;
        *(unsigned char*)((char*)(int)value + 0x85) = 0;
    }
    return result;
}
