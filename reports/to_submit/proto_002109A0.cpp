// bin: proto
// va: 0x002109A0
// what: Returns the particle system's own stored item for index zero, otherwise looks the item up by index in the base container.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00216b60 { int sub_00216B60(unsigned int); };

extern "C" int __fastcall sub_002109A0(char* value, int unused, int value2)
{
    int result = *(int*)((char*)(int)value + 0x98);
    int count = value2;
    if (result != 0) {
        if (count == 0) {
            return result;
        }
        --count;
    }
    value2 = count;
    return (int)((C_00216b60*)(int)value)->sub_00216B60((unsigned int)value2);
    return result;
}
