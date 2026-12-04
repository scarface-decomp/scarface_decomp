// bin: proto
// va: 0x000D95E0
// what: Destructor that frees every node of the object's chain, runs the base cleanup and frees the object when asked.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00025160(...);
struct C_001fee30 { void sub_001FEE30(); };
extern "C" void __cdecl sub_00201990(...);

extern "C" int __fastcall sub_000D95E0(char* value, int unused, int value2)
{
    int value3;
    int ptr = *(int*)(int)value;
    if (ptr != 0) {
        do {
            value3 = ptr;
            ptr = *(int*)ptr;
            sub_00201990((unsigned int)7, (unsigned int)value3);
        } while (ptr != 0);
    }
    ((C_001fee30*)(int)value)->sub_001FEE30();
    if (((unsigned char)value2 & 1) != 0) {
        sub_00025160((unsigned int)(int)value);
    }
    return (int)value;
}
