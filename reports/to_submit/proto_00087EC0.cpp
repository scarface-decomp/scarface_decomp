// bin: proto
// va: 0x00087EC0
// what: Finds the entry matching the given name in a global list, destroys and frees it, and removes it from the list.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00025160(...);
extern "C" int __cdecl sub_00084D40(...);
extern "C" int __cdecl sub_00085300(...);
struct C_00087c90 { void sub_00087C90(); };

extern "C" void __cdecl sub_00087EC0(int value)
{
    int ptr4;
    int ptr = (int)sub_00084D40((unsigned int)(int)sub_00085300((unsigned int)value));
    int ptr2 = *(int*)ptr;
    if (ptr2 != 0) {
        ((C_00087c90*)ptr2)->sub_00087C90();
        sub_00025160((unsigned int)ptr2);
    }
    int ptr3 = (int)sub_00085300();
    int value2 = *(int*)((char*)ptr3 + 4);
    int cursor = ptr + 4;
    if (cursor != value2) {
        ptr4 = ptr - cursor;
        do {
            *(int*)((char*)ptr4 + cursor) = *(int*)cursor;
            cursor += 4;
        } while (cursor != value2);
    }
    *(int*)((char*)ptr3 + 4) = *(int*)((char*)ptr3 + 4) + -4;
    return;
}
