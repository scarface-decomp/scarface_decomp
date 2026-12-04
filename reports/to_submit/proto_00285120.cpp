// bin: proto
// va: 0x00285120
// what: Under its lock, removes and frees every entry in the chosen list that matches the given key, and flags when its current entry matches too.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02(int);
};
struct VObject3 {
    virtual void Unk_00(int);
};
struct VObject4 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02(int);
};
struct VObject5 {
    virtual void Unk_00();
    virtual int Unk_01();
};

extern "C" void __cdecl sub_0023F1D0(...);

extern "C" void __fastcall sub_00285120(char* value, int unused, int value2, int value3)
{
    int ptr4;
    int value5;
    int value6;
    int ptr = (int)value + 12;
    ((VObject*)ptr)->Unk_00();
    int value4 = *(int*)((char*)(int)value + value3 * 4 + 108);
    int ptr2 = (int)value + (value3 << 2) + 108;
    int ptr3 = 0;
    if (value4 != 0) {
        do {
            if ((unsigned char)((VObject2*)*(int*)ptr2)->Unk_02(value2) != 0) {
                ptr4 = *(int*)ptr2;
                *(int*)ptr2 = *(int*)((char*)ptr4 + 4);
                ((VObject3*)ptr4)->Unk_00(1);
                value5 = *(int*)((char*)(int)value + 0x8c);
                value6 = (int)value + 104;
                *(int*)((char*)(int)value + 0x8c) = value5 - 1;
                sub_0023F1D0((unsigned int)value6);
            } else {
                ptr3 = *(int*)ptr2;
                ptr2 = ptr3 + 4;
            }
        } while (*(int*)ptr2 != 0);
    }
    *(int*)((char*)(int)value + value3 * 4 + 120) = ptr3;
    int ptr5 = *(int*)((char*)(int)value + 0x90);
    if (ptr5 != 0) {
        if ((unsigned char)((VObject4*)ptr5)->Unk_02(value2) != 0) {
            *(unsigned char*)((char*)(int)value + 0x94) = 1;
        }
    }
    ((VObject5*)ptr)->Unk_01();
    return;
}
