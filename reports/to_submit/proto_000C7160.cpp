// bin: proto
// va: 0x000C7160
// what: Sets two of the object's controllers to the given value (the second uses a stored value when a flag is set) and clears a field.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000ca930 { int sub_000CA930(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall sub_000C7160(char* value, int unused, int unused2, int value2, int unused3, int unused4)
{
    ((C_000ca930*)((int)value + 16))->sub_000CA930((unsigned int)1, (unsigned int)value2, (unsigned int)-1082130432);
    unsigned char flag = (unsigned char)(*(unsigned char*)((char*)(int)value + 0x236) & 32);
    int value3 = (int)value + 432;
    if (flag == 0) {
        value3 = value2;
    }
    ((C_000ca930*)((int)value + 100))->sub_000CA930((unsigned int)1, (unsigned int)value3, (unsigned int)-1082130432);
    *(int*)((char*)(int)value + 0x170) = 0;
    return;
}
