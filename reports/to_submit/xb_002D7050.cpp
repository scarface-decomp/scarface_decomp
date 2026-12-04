// bin: xb
// va: 0x002D7050
// what: Reads an audio record from a data stream: its name as a name key, a value, two small numbers, two flags and a sub-object; true on success.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual int Unk_00(int);
};

extern "C" int __cdecl sub_00243FA0(...);
struct C_002ce320 { void sub_002CE320(); };
struct C_002ce4d0 { int sub_002CE4D0(); };
struct C_002ce560 { int sub_002CE560(); };
extern "C" int __cdecl sub_002CF040(...);
extern "C" int __cdecl sub_002CFAA0(...);
extern "C" int __cdecl sub_002D6250(...);
extern "C" int __cdecl sub_002D6320(...);

extern "C" bool __fastcall sub_002D7050(char* value, int unused, int value2)
{
    int v_l12[3];
    int ptr = (int)&v_l12;
    int value3 = 0;
    int value4 = 0;
    unsigned char flag = 0;
    unsigned char flag2 = 0;
    ((C_002ce320*)ptr)->sub_002CE320();
    int value5 = (int)sub_002CF040((unsigned int)value2, (unsigned int)(int)&v_l12);
    int ptr2 = (int)&v_l12;
    unsigned char flag3 = (unsigned char)value5;
    int value6 = (int)((C_002ce4d0*)ptr2)->sub_002CE4D0();
    int value7 = (int)sub_00243FA0((unsigned int)value6, (unsigned int)0);
    int ptr3 = (int)&v_l12;
    *(int*)((char*)(int)value + 0x2c) = value7;
    int value8 = (int)((C_002ce560*)ptr3)->sub_002CE560();
    if (flag3 != 0) {
        value8 = (int)sub_002CFAA0((unsigned int)value2, (unsigned int)((int)value + 48));
        if ((unsigned char)value8 != 0) {
            value8 = (int)sub_002D6320((unsigned int)value2, (unsigned int)(int)&value3);
            if ((unsigned char)value8 != 0) {
                value8 = (int)sub_002D6320((unsigned int)value2, (unsigned int)(int)&value4);
                if ((unsigned char)value8 != 0) {
                    value8 = (int)sub_002D6250((unsigned int)value2, (unsigned int)(int)&flag);
                    if ((unsigned char)value8 != 0) {
                        value8 = (int)sub_002D6250((unsigned int)value2, (unsigned int)(int)&flag2);
                        if ((unsigned char)value8 != 0) {
                            value8 = ((VObject*)((int)value + 24))->Unk_00(value2);
                            if ((unsigned char)value8 != 0) {
                                *(int*)((char*)(int)value + 0x34) = ((((((flag2 & 1) << 1) | (flag & 1)) << 5) | (value4 & 31)) << 5) | (*(int*)((char*)(int)value + 0x34) & -4096) | (value3 & 31);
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
