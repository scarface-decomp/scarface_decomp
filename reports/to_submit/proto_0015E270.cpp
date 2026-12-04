// bin: proto
// va: 0x0015E270
// what: Returns true when the cutscene resource loader's linked resource has finished loading.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_0015E270(char* value, int unused, int unused2)
{
    int ptr = *(int*)((char*)(int)value + 0xc);
    unsigned char flag = *(unsigned char*)((char*)ptr + 0x14);
    bool result = flag != 0;
    return result;
}
