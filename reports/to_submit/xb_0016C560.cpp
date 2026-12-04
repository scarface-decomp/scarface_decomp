// bin: xb
// va: 0x0016C560
// what: Runs another step for every item in the list of the object the character keeps a handle to.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002AC90(...);
struct C_00165090 { int sub_00165090(unsigned int); };

extern "C" void __fastcall sub_0016C560(char* value, int unused)
{
    int value4;
    int value2 = *(int*)((char*)(int)value + 0x2ac);
    int ptr = (int)sub_0002AC90((unsigned int)value2);
    int ptr2 = ptr;
    int value3 = *(short*)((char*)ptr2 + 0x38);
    int index = 0;
    if (value3 > 0) {
        do {
            value4 = *(int*)((char*)*(int*)((char*)ptr2 + 0x30) + (short)index * 4);
            ptr = (int)((C_00165090*)(int)value)->sub_00165090((unsigned int)value4);
            ++index;
        } while (index < value3);
    }
    return;
}
