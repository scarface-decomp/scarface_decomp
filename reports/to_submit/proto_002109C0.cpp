// bin: proto
// va: 0x002109C0
// what: Returns the particle system's own stored item when its id matches, otherwise looks it up by id in the base container.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00216b00 { int sub_00216B00(unsigned int); };

extern "C" int __fastcall sub_002109C0(char* value, int unused, int value2)
{
    int result = *(int*)((char*)(int)value + 0x98);
    int value3 = value2;
    if (result != 0) {
        if (*(int*)((char*)result + 8) == value3) {
            return result;
        }
    }
    value2 = value3;
    return (int)((C_00216b00*)(int)value)->sub_00216B00((unsigned int)value2);
    return result;
}
