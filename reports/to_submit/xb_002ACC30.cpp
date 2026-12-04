// bin: xb
// va: 0x002ACC30
// what: Destroys every object in its two linked chains, then runs an empty cleanup step.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
};

extern "C" int __cdecl sub_002A9290(...);

extern "C" void __fastcall sub_002ACC30(char* value, int unused)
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
    sub_002A9290((unsigned int)((int)value + 20));
    return;
}
