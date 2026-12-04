// bin: proto
// va: 0x0029F0A0
// what: Loads the object from a stream: two names, two 5-bit numbers and two flags packed into one field, then its sub-object; returns true on success.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual int Unk_00(int);
};

extern "C" int __cdecl sub_00293F70(...);
extern "C" int __cdecl sub_0029B830(...);
extern "C" int __cdecl sub_0029BA30(...);

extern "C" bool __fastcall sub_0029F0A0(char* value, int unused, int value2)
{
    int value3 = 0;
    int value4 = 0;
    unsigned char flag = 0;
    unsigned char flag2 = 0;
    int value5 = (int)sub_00293F70((unsigned int)value2, (unsigned int)((int)value + 88));
    if ((unsigned char)value5 != 0) {
        value5 = (int)sub_00293F70((unsigned int)value2, (unsigned int)((int)value + 104));
        if ((unsigned char)value5 != 0) {
            value5 = (int)sub_0029BA30((unsigned int)value2, (unsigned int)(int)&value3);
            if ((unsigned char)value5 != 0) {
                value5 = (int)sub_0029BA30((unsigned int)value2, (unsigned int)(int)&value4);
                if ((unsigned char)value5 != 0) {
                    value5 = (int)sub_0029B830((unsigned int)value2, (unsigned int)(int)&flag);
                    if ((unsigned char)value5 != 0) {
                        value5 = (int)sub_0029B830((unsigned int)value2, (unsigned int)(int)&flag2);
                        if ((unsigned char)value5 != 0) {
                            value5 = ((VObject*)((int)value + 24))->Unk_00(value2);
                            if ((unsigned char)value5 != 0) {
                                *(int*)((char*)(int)value + 0x78) = ((((((flag2 & 1) << 1) | (flag & 1)) << 5) | (value4 & 31)) << 5) | (*(int*)((char*)(int)value + 0x78) & -4096) | (value3 & 31);
                                return (bool)true;
                            }
                        }
                    }
                }
            }
        }
    }
    return (bool)false;
}
