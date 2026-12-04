// bin: xb
// va: 0x002411C0
// what: Repeatedly finds the item stored under the given name (ignoring a leading dot) and releases it once per count, until none remain.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
};

struct C_002422a0 { void sub_002422A0(unsigned int); };
struct C_002422c0 { int sub_002422C0(unsigned int); };
struct C_00242750 { int sub_00242750(unsigned int); };
extern "C" int __cdecl sub_00244040(...);

extern "C" void __fastcall sub_002411C0(char* value, int unused, int obj)
{
    int v_l32[4];
    int v_l16[4];
    int value4;
    int count;
    int value5;
    int value6;
    int value2 = obj;
    if (*(unsigned char*)obj == 46) {
        value2 = obj + 1;
    }
    int value3 = (int)sub_00244040((unsigned int)value2, (unsigned int)0);
    ((C_002422a0*)(int)&v_l32)->sub_002422A0((unsigned int)*(int*)((char*)(int)value + 0x1c));
    int ptr = (int)((C_002422c0*)(int)&v_l32)->sub_002422C0((unsigned int)value3);
    int ptr2 = ptr;
    if (ptr2 != 0) {
        do {
            value4 = (int)((C_00242750*)*(int*)((char*)(int)value + 0x1c))->sub_00242750((unsigned int)ptr2);
            if (value4 > 0) {
                count = value4;
                do {
                    ((VObject*)ptr2)->Unk_01();
                    --count;
                } while (count != 0);
            }
            value5 = obj;
            if (*(unsigned char*)obj == 46) {
                value5 = obj + 1;
            }
            value6 = (int)sub_00244040((unsigned int)value5, (unsigned int)0);
            ((C_002422a0*)(int)&v_l16)->sub_002422A0((unsigned int)*(int*)((char*)(int)value + 0x1c));
            ptr = (int)((C_002422c0*)(int)&v_l16)->sub_002422C0((unsigned int)value6);
            ptr2 = ptr;
        } while (ptr2 != 0);
    }
    return;
}
