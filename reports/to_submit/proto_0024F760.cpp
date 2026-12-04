// bin: proto
// va: 0x0024F760
// what: Replaces the primitive group's attached reference-counted object and sets the group's mode from the new object's type bytes.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual int Unk_00();
};
struct VObject2 {
    virtual void Unk_00();
    virtual int Unk_01();
};

extern "C" void __fastcall sub_0024F760(char* value, int unused, int obj)
{
    int value2;
    if (obj != 0) {
        value2 = ((VObject*)obj)->Unk_00();
    }
    int ptr = *(int*)((char*)(int)value + 0x38);
    if (ptr != 0) {
        value2 = ((VObject2*)ptr)->Unk_01();
    }
    *(int*)((char*)(int)value + 0x38) = obj;
    if (obj != 0) {
        if (*(unsigned char*)((char*)obj + 0x15) == 5) {
            *(int*)((char*)(int)value + 0xc) = 22;
            return;
        }
        *(unsigned char*)&value2 = *(unsigned char*)((char*)obj + 0x14);
        if ((unsigned char)value2 == 1 || !((unsigned char)value2 != 2 && ((unsigned char)value2 != 3 && ((unsigned char)value2 != 7 && ((unsigned char)value2 != 4 && ((unsigned char)value2 != 5 && (unsigned char)value2 != 6)))))) {
            *(int*)((char*)(int)value + 0xc) = 1;
            return;
        }
    }
    *(int*)((char*)(int)value + 0xc) = 0;
    return;
}
