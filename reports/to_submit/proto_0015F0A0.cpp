// bin: proto
// va: 0x0015F0A0
// what: Places a vehicle in a cutscene: builds a matrix from the animation's current frame and applies it to the vehicle.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual int Unk_04(int);
};

struct C_001db950 { int sub_001DB950(); };
struct C_002003c0 { void sub_002003C0(); };
struct C_00200460 { void sub_00200460(unsigned int); };
struct C_00200680 { void sub_00200680(unsigned int); };
struct C_00200e50 { void sub_00200E50(unsigned int, unsigned int); };
struct C_00242680 { int sub_00242680(); };
struct C_002b1c60 { int sub_002B1C60(unsigned int, unsigned int); };

extern "C" void __fastcall sub_0015F0A0(char* value, int unused)
{
    int v_l64[16];
    int ptr2;
    int ptr3;
    int ptr4;
    int ptr5;
    int ptr6;
    int value2;
    int ptr7;
    int ptr = *(int*)((char*)(int)value + 0x4c);
    if (ptr != 0) {
        ptr2 = *(int*)((char*)(int)value + 0x50);
        if (ptr2 != 0) {
            ptr2 = (int)((C_001db950*)ptr)->sub_001DB950();
            if (ptr2 != 0) {
                ptr3 = *(int*)((char*)ptr2 + 0x24);
                if (ptr3 != 0) {
                    ptr4 = (int)((C_00242680*)*(int*)((char*)(int)value + 0x50))->sub_00242680();
                    ptr5 = (int)&v_l64;
                    ptr6 = ptr4;
                    ((C_002003c0*)ptr5)->sub_002003C0();
                    ((C_00200460*)(int)&v_l64)->sub_00200460((unsigned int)*(int*)((char*)ptr6 + 0x14));
                    ((C_00200680*)(int)&v_l64)->sub_00200680((unsigned int)((VObject*)ptr6)->Unk_04(0));
                    value2 = (int)value + 4;
                    ptr7 = (int)&v_l64;
                    ((C_00200e50*)ptr7)->sub_00200E50((unsigned int)ptr7, (unsigned int)value2);
                    ptr2 = (int)((C_002b1c60*)ptr3)->sub_002B1C60((unsigned int)(int)&v_l64, (unsigned int)65535);
                }
            }
        }
    }
    return;
}
