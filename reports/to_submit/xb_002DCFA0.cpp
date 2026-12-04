// bin: xb
// va: 0x002DCFA0
// what: Steps a repeat block in an audio sequence: runs its current command, moves to the next and loops back until the repeat count is reached.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02(int);
};

struct C_002e2180 { int sub_002E2180(unsigned int); };

extern "C" int __fastcall sub_002DCFA0(char* value, int unused, int obj)
{
    int ptr3;
    int result;
    int value3;
    int result2;
    int ptr = *(int*)((char*)(int)value + 0x14);
    if (ptr == 0) {
        return (int)((C_002e2180*)obj)->sub_002E2180((unsigned int)(int)value);
    }
    ((VObject*)ptr)->Unk_02(obj);
    int ptr2 = *(int*)((char*)(int)value + 0x14);
    if (ptr2 != 0) {
        ptr3 = ptr2 + 4;
    } else {
        ptr3 = 0;
    }
    int value2 = *(int*)ptr3;
    if (value2 != 0) {
        result = value2 + -4;
    } else {
        result = 0;
    }
    *(int*)((char*)(int)value + 0x14) = result;
    if (result == 0) {
        result = *(int*)((char*)(int)value + 0x10);
        if (result != -1) {
            *(int*)((char*)(int)value + 0xc) += 1;
        }
        if ((unsigned int)*(int*)((char*)(int)value + 0xc) < (unsigned int)result) {
            value3 = *(int*)((char*)*(int*)((char*)(int)value + 8) + 8);
            if (value3 != 0) {
                result2 = value3 + -4;
                *(int*)((char*)(int)value + 0x14) = result2;
                return result2;
            }
            result = 0;
            *(int*)((char*)(int)value + 0x14) = result;
        }
    }
    return result;
}
