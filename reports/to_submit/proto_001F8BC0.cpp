// bin: proto
// va: 0x001F8BC0
// what: Releases each of the fight node's children in reverse order, empties the list, then runs the branch's base version.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
};

struct C_001f8420 { void sub_001F8420(); };

extern "C" void __fastcall sub_001F8BC0(char* value, int unused)
{
    int count = *(int*)((char*)(int)value + 0x2c) - 1;
    if (count >= 0) {
        do {
            ((VObject*)*(int*)((char*)*(int*)((char*)(int)value + 0x30) + count * 4))->Unk_01();
            --count;
        } while (count >= 0);
    }
    *(int*)((char*)(int)value + 0x2c) = 0;
    ((C_001f8420*)(int)value)->sub_001F8420();
    return;
}
