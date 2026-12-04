// bin: proto
// va: 0x000869B0
// what: Sets a byte setting and, when it changed, notifies the object's owner.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00085200 { int sub_00085200(unsigned int); };

extern "C" int __fastcall sub_000869B0(char* value, int unused, int value2)
{
    int ptr;
    unsigned char flag = (unsigned char)value2;
    if (*(unsigned char*)((char*)(int)value + 0x27) != flag) {
        *(unsigned char*)((char*)(int)value + 0x27) = flag;
        ptr = *(int*)((char*)(int)value + 0x10);
        if (ptr != 0) {
            value2 = (int)value;
            return (int)((C_00085200*)ptr)->sub_00085200((unsigned int)value2);
        }
    }
    return (int)value;
}
