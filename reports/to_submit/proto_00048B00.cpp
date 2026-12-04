// bin: proto
// va: 0x00048B00
// what: Appends the given item to the object's list when there is room, then calls the item's first virtual method.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual int Unk_00();
};

extern "C" void __fastcall sub_00048B00(char* value, int unused, int obj)
{
    int value2 = *(int*)((char*)(int)value + 0x24);
    int ptr = *(int*)((char*)(int)value + 0x20);
    if ((unsigned int)ptr < (unsigned int)value2) {
        *(int*)((char*)(int)value + 0x20) = ptr + 4;
        if (ptr != 0) {
            *(int*)ptr = obj;
        }
    }
    ((VObject*)obj)->Unk_00();
    return;
}
