// bin: proto
// va: 0x00216DC0
// what: Releases the object's main item and every item in its list, then frees the list.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual int Unk_01();
};
struct VObject2 {
    virtual void Unk_00();
    virtual int Unk_01();
};

extern "C" int __cdecl sub_00025160(...);

extern "C" void __fastcall sub_00216DC0(char* value, int unused)
{
    int ptr2;
    int ptr3;
    int ptr = *(int*)(int)value;
    if (ptr != 0) {
        ((VObject*)ptr)->Unk_01();
        *(int*)(int)value = 0;
    }
    int value2 = (*(int*)((char*)(int)value + 8) - *(int*)((char*)(int)value + 4)) >> 2;
    int index = 0;
    if ((unsigned int)value2 > 0) {
        do {
            ptr2 = *(int*)((char*)(int)value + 4) + (index << 2);
            ptr3 = *(int*)ptr2;
            if (ptr3 != 0) {
                ((VObject2*)ptr3)->Unk_01();
                *(int*)ptr2 = 0;
            }
            ++index;
        } while ((unsigned int)index < (unsigned int)value2);
    }
    int value3 = *(int*)((char*)(int)value + 4);
    if (value3 != 0) {
        sub_00025160((unsigned int)value3);
    }
    return;
}
