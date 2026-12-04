// bin: xb
// va: 0x00241140
// what: Repeatedly finds the item stored under the given key and releases it as many times as it is counted, until none remain.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
};

struct C_002422a0 { void sub_002422A0(unsigned int); };
struct C_002422c0 { int sub_002422C0(unsigned int); };
struct C_00242750 { int sub_00242750(unsigned int); };

extern "C" void __fastcall sub_00241140(char* value, int unused, int value2)
{
    int v_l32[4];
    int v_l16[4];
    int value3;
    int count;
    ((C_002422a0*)(int)&v_l32)->sub_002422A0((unsigned int)*(int*)((char*)(int)value + 0x20));
    int ptr = (int)((C_002422c0*)(int)&v_l32)->sub_002422C0((unsigned int)value2);
    int ptr2 = ptr;
    if (ptr2 != 0) {
        do {
            value3 = (int)((C_00242750*)*(int*)((char*)(int)value + 0x20))->sub_00242750((unsigned int)ptr2);
            if (value3 > 0) {
                count = value3;
                do {
                    ((VObject*)ptr2)->Unk_01();
                    --count;
                } while (count != 0);
            }
            ((C_002422a0*)(int)&v_l16)->sub_002422A0((unsigned int)*(int*)((char*)(int)value + 0x20));
            ptr = (int)((C_002422c0*)(int)&v_l16)->sub_002422C0((unsigned int)value2);
            ptr2 = ptr;
        } while (ptr2 != 0);
    }
    return;
}
