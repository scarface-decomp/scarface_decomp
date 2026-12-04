// bin: proto
// va: 0x002877E0
// what: Replaces the reference-counted object held at +0x90 with the given one, adjusting both reference counts.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual int Unk_00();
};
struct VObject2 {
    virtual void Unk_00();
    virtual int Unk_01();
};

extern "C" void __fastcall sub_002877E0(char* value, int unused, int obj)
{
    if (obj != 0) {
        ((VObject*)obj)->Unk_00();
    }
    int ptr = *(int*)((char*)(int)value + 0x90);
    if (ptr != 0) {
        ((VObject2*)ptr)->Unk_01();
    }
    *(int*)((char*)(int)value + 0x90) = obj;
    return;
}
