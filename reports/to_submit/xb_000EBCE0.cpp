// bin: xb
// va: 0x000EBCE0
// what: Frees every node of the object's linked list, clears the list and deletes the object when asked.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00027600(...);
struct C_00241900 { void sub_00241900(); };
extern "C" void __cdecl sub_002444F0(...);

extern "C" int __fastcall sub_000EBCE0(char* value, int unused, int value2)
{
    int value3;
    int ptr = *(int*)(int)value;
    if (ptr != 0) {
        do {
            value3 = ptr;
            ptr = *(int*)ptr;
            sub_002444F0((unsigned int)7, (unsigned int)value3);
        } while (ptr != 0);
    }
    ((C_00241900*)(int)value)->sub_00241900();
    if (((unsigned char)value2 & 1) != 0) {
        sub_00027600((unsigned int)(int)value);
    }
    return (int)value;
}
