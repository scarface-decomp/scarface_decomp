// bin: proto
// va: 0x00160750
// what: Plays a cutscene sequence: registers this action with the cutscene player and, if it loads, starts the cutscene camera; returns whether it loaded.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00459818;
struct C_000be250 { void sub_000BE250(); };
struct C_00133750 { int sub_00133750(); };
struct C_00133790 { int sub_00133790(); };
struct C_00133850 { int sub_00133850(); };
struct C_001352a0 { int sub_001352A0(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl sub_001605E0(...);

extern "C" bool __fastcall sub_00160750(char* value, int unused, int unused2)
{
    int value2;
    int value4;
    int ptr = (int)((C_00133750*)(int)value)->sub_00133750();
    int ptr2 = (int)((C_00133790*)ptr)->sub_00133790();
    int ptr3 = DAT_00459818 + 4;
    int ptr4 = ptr2;
    ((C_000be250*)ptr3)->sub_000BE250();
    if ((int)value != 0) {
        value2 = (int)value + 8;
    } else {
        value2 = 0;
    }
    int value3 = (int)value + 16;
    *(int*)((char*)ptr4 + 0x1fc) = value2;
    if ((unsigned char)(int)sub_001605E0((unsigned int)value3) != 0) {
        value4 = (int)((C_00133850*)ptr)->sub_00133850();
        if ((unsigned char)value4 == 0) {
            value4 = (int)((C_001352a0*)ptr)->sub_001352A0((unsigned int)1, (unsigned int)0, (unsigned int)1, (unsigned int)0);
        }
        return (bool)true;
    }
    return (bool)false;
}
