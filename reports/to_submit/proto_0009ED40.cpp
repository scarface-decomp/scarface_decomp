// bin: proto
// va: 0x0009ED40
// what: Destroys every object in the list and then empties the list.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00(int);
};

extern "C" int __fastcall sub_0009ED40(char* value, int unused)
{
    int ptr3;
    int ptr = *(int*)(int)value;
    int ptr2 = *(int*)((char*)(int)value + 4);
    int cursor = ptr;
    if (ptr != ptr2) {
        do {
            ptr3 = *(int*)cursor;
            if (ptr3 != 0) {
                ((VObject*)ptr3)->Unk_00(1);
            }
            cursor += 4;
        } while (cursor != ptr2);
    }
    int value2 = *(int*)((char*)(int)value + 4);
    int cursor2 = ptr;
    int result = ptr2;
    if (ptr2 != value2) {
        do {
            *(int*)cursor2 = *(int*)result;
            result += 4;
            cursor2 += 4;
        } while (result != value2);
    }
    *(int*)((char*)(int)value + 4) = cursor2;
    return result;
}
