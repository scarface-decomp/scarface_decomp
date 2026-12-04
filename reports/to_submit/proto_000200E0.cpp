// bin: proto
// va: 0x000200E0
// what: When the object's linked parts allow it, moves its contact to a new handler and starts a reaction of weight 1.0; returns true if it did.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual int Unk_0B(int);
};

struct C_0001fd80 { int sub_0001FD80(unsigned int); };
struct C_000d8e50 { int sub_000D8E50(unsigned int, unsigned int); };
struct C_00148260 { int sub_00148260(); };
struct C_001f7a40 { int sub_001F7A40(); };
struct C_001f8d90 { void sub_001F8D90(unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall sub_000200E0(char* value, int unused)
{
    int v_l40[10];
    int ptr4;
    int ptr5;
    int ptr = *(int*)((char*)(int)value + 8);
    bool result = false;
    int ptr2 = 0;
    if (ptr != 0) {
        ptr2 = *(int*)((char*)ptr + 0x18);
    }
    int ptr3 = 0;
    if (ptr != 0) {
        ptr4 = *(int*)((char*)ptr + 0xc);
        if (ptr4 != 0) {
            ptr3 = *(int*)((char*)ptr4 + 0x50);
        }
    }
    if (ptr2 != 0) {
        ptr4 = *(int*)((char*)(int)value + 4);
        if (ptr4 != 0) {
            if (ptr3 != 0) {
                *(unsigned char*)&ptr4 = *(unsigned char*)((char*)ptr3 + 0x106);
                if ((unsigned char)ptr4 == 0) {
                    ptr4 = (int)((C_00148260*)ptr3)->sub_00148260();
                    if ((unsigned char)ptr4 == 0) {
                        ptr4 = (int)((C_001f7a40*)ptr2)->sub_001F7A40();
                        if ((unsigned char)ptr4 == 0) {
                            ptr4 = ((VObject*)*(int*)((char*)(int)value + 4))->Unk_0B(ptr);
                            if (ptr4 != 0) {
                                if (ptr4 != *(int*)((char*)ptr2 + 0x10)) {
                                    ((C_001f8d90*)ptr4)->sub_001F8D90((unsigned int)ptr, (unsigned int)ptr2, (unsigned int)0);
                                    ptr5 = (int)&v_l40;
                                    result = true;
                                    ptr4 = (int)((C_0001fd80*)(int)value)->sub_0001FD80((unsigned int)(int)((C_000d8e50*)ptr5)->sub_000D8E50((unsigned int)0, (unsigned int)1065353216));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return result;
}
