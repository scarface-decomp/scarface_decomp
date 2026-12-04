// bin: xb
// va: 0x00091F30
// what: Changes the object's byte setting and, when it changed, tells its linked owner.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00090310 { int sub_00090310(unsigned int); };

extern "C" int __fastcall sub_00091F30(char* value, int unused, int value2)
{
    int ptr;
    unsigned char flag = (unsigned char)value2;
    if (*(unsigned char*)((char*)(int)value + 0x27) != flag) {
        *(unsigned char*)((char*)(int)value + 0x27) = flag;
        ptr = *(int*)((char*)(int)value + 0x10);
        if (ptr != 0) {
            value2 = (int)value;
            return (int)((C_00090310*)ptr)->sub_00090310((unsigned int)value2);
        }
    }
    return (int)value;
}
