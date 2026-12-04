// bin: xb
// va: 0x00197A00
// what: Menu client: deletes the item at the given position and removes it from its list; returns true.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00(int);
};

extern "C" bool __fastcall sub_00197A00(char* value, int unused, int value2)
{
    int value3;
    int value4;
    int ptr3;
    int ptr4;
    int cursor = *(int*)((char*)(int)value + 4);
    int ptr = value2 << 2;
    int ptr2 = *(int*)((char*)ptr + cursor);
    if (ptr2 != 0) {
        ((VObject*)ptr2)->Unk_00(1);
        value3 = *(int*)((char*)(int)value + 4);
        value4 = *(int*)((char*)(int)value + 8);
        ptr3 = value3 + ptr;
        cursor = ptr3 + 4;
        if (cursor != value4) {
            ptr4 = ptr3 - cursor;
            do {
                *(int*)((char*)ptr4 + cursor) = *(int*)cursor;
                cursor += 4;
            } while (cursor != value4);
        }
        *(int*)((char*)(int)value + 8) += -4;
    }
    return (bool)true;
}
