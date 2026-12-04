// bin: xb
// va: 0x0023B1C0
// what: Destroys the fight node's children in reverse order, empties its list and runs the base branch step.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
};

struct C_0023a9c0 { void sub_0023A9C0(); };

extern "C" void __fastcall sub_0023B1C0(char* value, int unused)
{
    int count = *(int*)((char*)(int)value + 0x2c) - 1;
    if (count >= 0) {
        do {
            ((VObject*)*(int*)((char*)*(int*)((char*)(int)value + 0x30) + count * 4))->Unk_01();
            --count;
        } while (count >= 0);
    }
    *(int*)((char*)(int)value + 0x2c) = 0;
    ((C_0023a9c0*)(int)value)->sub_0023A9C0();
    return;
}
