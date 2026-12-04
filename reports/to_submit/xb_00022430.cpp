// bin: xb
// va: 0x00022430
// what: Checks a chain of conditions on the object's linked parts and, when all pass, hands an object over through a helper and returns true.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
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

struct C_00021fa0 { int sub_00021FA0(unsigned int); };
struct C_000eb530 { int sub_000EB530(unsigned int, unsigned int); };
struct C_001646f0 { int sub_001646F0(); };
struct C_00239fa0 { int sub_00239FA0(); };
struct C_0023b3b0 { void sub_0023B3B0(unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall sub_00022430(char* value, int unused)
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
                *(unsigned char*)&ptr4 = *(unsigned char*)((char*)ptr3 + 0x112);
                if ((unsigned char)ptr4 == 0) {
                    ptr4 = (int)((C_001646f0*)ptr3)->sub_001646F0();
                    if ((unsigned char)ptr4 == 0) {
                        ptr4 = (int)((C_00239fa0*)ptr2)->sub_00239FA0();
                        if ((unsigned char)ptr4 == 0) {
                            ptr4 = ((VObject*)*(int*)((char*)(int)value + 4))->Unk_0B(ptr);
                            if (ptr4 != 0) {
                                if (ptr4 != *(int*)((char*)ptr2 + 0x10)) {
                                    ((C_0023b3b0*)ptr4)->sub_0023B3B0((unsigned int)ptr, (unsigned int)ptr2, (unsigned int)0);
                                    ptr5 = (int)&v_l40;
                                    result = true;
                                    ptr4 = (int)((C_00021fa0*)(int)value)->sub_00021FA0((unsigned int)(int)((C_000eb530*)ptr5)->sub_000EB530((unsigned int)0, (unsigned int)1065353216));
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
