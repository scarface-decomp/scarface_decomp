// bin: proto
// va: 0x001BB060
// what: Returns true when less than two seconds have passed since a time stored on the object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0045A0EC[];

extern "C" bool __fastcall sub_001BB060(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x118);
    int ptr = *(int*)DAT_0045A0EC;
    int value3 = *(int*)((char*)ptr + 0x2c);
    int value4 = value2 + 2000;
    bool result = (unsigned int)value4 > (unsigned int)value3;
    return result;
}
