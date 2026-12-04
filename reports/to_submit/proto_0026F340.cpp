// bin: proto
// va: 0x0026F340
// what: Releases every object in its two linked lists, then tears down the member that guards them.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
};

extern "C" int __cdecl sub_001B7A10(...);

extern "C" void __fastcall sub_0026F340(char* value, int unused)
{
    int ptr;
    int ptr2;
    int index = 0;
    do {
        ptr = *(int*)((char*)(int)value + index * 4);
        if (ptr != 0) {
            do {
                ptr2 = ptr;
                ptr = *(int*)((char*)ptr + 0x64);
                ((VObject*)ptr2)->Unk_01();
            } while (ptr != 0);
        }
        ++index;
    } while ((unsigned int)index < 2);
    sub_001B7A10((unsigned int)((int)value + 20));
    return;
}
