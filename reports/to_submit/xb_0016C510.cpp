// bin: xb
// va: 0x0016C510
// what: Runs a step for every item in the list of the object the character keeps a handle to, passing the given value.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002AC90(...);
struct C_00164fc0 { int sub_00164FC0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_0016C510(char* value, int unused, int value2)
{
    int value5;
    int value3 = *(int*)((char*)(int)value + 0x2ac);
    int ptr = (int)sub_0002AC90((unsigned int)value3);
    int ptr2 = ptr;
    int value4 = *(short*)((char*)ptr2 + 0x38);
    int index = 0;
    if (value4 > 0) {
        do {
            value5 = *(int*)((char*)*(int*)((char*)ptr2 + 0x30) + (short)index * 4);
            ptr = (int)((C_00164fc0*)(int)value)->sub_00164FC0((unsigned int)value5, (unsigned int)value2);
            ++index;
        } while (index < value4);
    }
    return;
}
