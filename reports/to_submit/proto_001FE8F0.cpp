// bin: proto
// va: 0x001FE8F0
// what: Releases every item stored under the given key, once for each reference the table holds.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
};

struct C_001ff7a0 { void sub_001FF7A0(unsigned int); };
struct C_001ff7c0 { int sub_001FF7C0(unsigned int); };
struct C_001ffc50 { int sub_001FFC50(unsigned int); };

extern "C" void __fastcall sub_001FE8F0(char* value, int unused, int value2)
{
    int v_l32[4];
    int v_l16[4];
    int value3;
    int count;
    ((C_001ff7a0*)(int)&v_l32)->sub_001FF7A0((unsigned int)*(int*)((char*)(int)value + 0x10));
    int ptr = (int)((C_001ff7c0*)(int)&v_l32)->sub_001FF7C0((unsigned int)value2);
    int ptr2 = ptr;
    if (ptr2 != 0) {
        do {
            value3 = (int)((C_001ffc50*)*(int*)((char*)(int)value + 0x10))->sub_001FFC50((unsigned int)ptr2);
            if (value3 > 0) {
                count = value3;
                do {
                    ((VObject*)ptr2)->Unk_01();
                    --count;
                } while (count != 0);
            }
            ((C_001ff7a0*)(int)&v_l16)->sub_001FF7A0((unsigned int)*(int*)((char*)(int)value + 0x10));
            ptr = (int)((C_001ff7c0*)(int)&v_l16)->sub_001FF7C0((unsigned int)value2);
            ptr2 = ptr;
        } while (ptr2 != 0);
    }
    return;
}
