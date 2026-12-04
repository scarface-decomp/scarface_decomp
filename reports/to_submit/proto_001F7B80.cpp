// bin: proto
// va: 0x001F7B80
// what: Releases both objects in each of the list's entry pairs in reverse order and empties the list; returns true.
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

extern "C" bool __fastcall sub_001F7B80(char* value, int unused)
{
    int cursor;
    int count;
    int ptr;
    int ptr2;
    int value2 = *(int*)((char*)(int)value + 0x20) - 1;
    if (value2 >= 0) {
        cursor = (int)value + (value2 << 3) + 36;
        count = value2 + 1;
        do {
            ptr = *(int*)((char*)cursor + 4);
            if (ptr != 0) {
                value2 = ((VObject*)ptr)->Unk_01();
                *(int*)((char*)cursor + 4) = 0;
            }
            ptr2 = *(int*)cursor;
            if (ptr2 != 0) {
                value2 = ((VObject2*)ptr2)->Unk_01();
                *(int*)cursor = 0;
            }
            cursor -= 8;
            --count;
        } while (count != 0);
    }
    *(int*)((char*)(int)value + 0x20) = 0;
    return (bool)true;
}
