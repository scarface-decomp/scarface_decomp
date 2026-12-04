// bin: proto
// va: 0x001FE2C0
// what: Releases every item in the collection, then empties it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
};

struct C_001ff6b0 { int sub_001FF6B0(); };
struct C_001ff9d0 { void sub_001FF9D0(unsigned int); };
struct C_001ff9f0 { int sub_001FF9F0(); };
struct C_001ffb50 { int sub_001FFB50(); };

extern "C" void __fastcall sub_001FE2C0(char* value, int unused)
{
    int v_l8[2];
    ((C_001ff9d0*)(int)&v_l8)->sub_001FF9D0((unsigned int)(int)value);
    int ptr = (int)((C_001ffb50*)(int)&v_l8)->sub_001FFB50();
    if (ptr != 0) {
        do {
            ((VObject*)ptr)->Unk_01();
            ptr = (int)((C_001ff9f0*)(int)&v_l8)->sub_001FF9F0();
        } while (ptr != 0);
    }
    ((C_001ff6b0*)(int)value)->sub_001FF6B0();
    return;
}
