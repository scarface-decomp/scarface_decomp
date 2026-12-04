// bin: proto
// va: 0x00252110
// what: When a check on its arguments passes, runs one of two processing routines chosen by its flags, then releases and clears its held object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual int Unk_01();
};
struct VObject2 {
    virtual void Unk_00();
    virtual int Unk_01();
};

struct C_00250c40 { int sub_00250C40(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_002516f0 { int sub_002516F0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00251ee0 { int sub_00251EE0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00252110(char* value, int unused, int value2, int value3, int value4, int value5, int value6, int value7)
{
    int ptr;
    int ptr2;
    int value8 = (int)((C_00251ee0*)(int)value)->sub_00251EE0((unsigned int)value3, (unsigned int)value4);
    if ((unsigned char)value8 != 0) {
        if (*(unsigned char*)((char*)(int)value + 0x11) != 0) {
            if ((unsigned char)value6 != 0) {
                if (*(unsigned short*)((char*)(int)value + 0x12) == 0) {
                    value8 = (int)((C_00250c40*)(int)value)->sub_00250C40((unsigned int)value2, (unsigned int)value3, (unsigned int)value4, (unsigned int)value5, (unsigned int)value7);
                    ptr = *(int*)((char*)(int)value + 8);
                    if (ptr == 0) {
                        return;
                    }
                    ((VObject*)ptr)->Unk_01();
                    *(int*)((char*)(int)value + 8) = 0;
                    return;
                }
            }
        }
        value8 = (int)((C_002516f0*)(int)value)->sub_002516F0((unsigned int)value2, (unsigned int)value3, (unsigned int)value4, (unsigned int)value5, (unsigned int)value7);
        ptr2 = *(int*)((char*)(int)value + 8);
        if (ptr2 != 0) {
            value8 = ((VObject2*)ptr2)->Unk_01();
            *(int*)((char*)(int)value + 8) = 0;
        }
    }
    return;
}
