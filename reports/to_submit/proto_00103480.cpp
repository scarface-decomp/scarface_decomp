// bin: proto
// va: 0x00103480
// what: Creates an AI action, wraps it in a 16-byte wrapper and then in a 24-byte action with a given value and a mode of 2.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00025120(...);
struct C_00104900 { int sub_00104900(unsigned int); };
struct C_00104c50 { int sub_00104C50(unsigned int, unsigned int, unsigned int); };
struct C_00106150 { int sub_00106150(unsigned int, unsigned int); };

extern "C" int __fastcall sub_00103480(char* value, int unused, int value2, int value3)
{
    int value4;
    int value5;
    int value6;
    int ptr = (int)sub_00025120((unsigned int)32);
    if (ptr != 0) {
        value4 = *(int*)(int)value;
        value5 = (int)((C_00106150*)ptr)->sub_00106150((unsigned int)value4, (unsigned int)value2);
    } else {
        value5 = 0;
    }
    int ptr2 = (int)sub_00025120((unsigned int)16);
    if (ptr2 != 0) {
        value6 = (int)((C_00104900*)ptr2)->sub_00104900((unsigned int)value5);
    } else {
        value6 = 0;
    }
    int ptr3 = (int)sub_00025120((unsigned int)24);
    if (ptr3 != 0) {
        return (int)((C_00104c50*)ptr3)->sub_00104C50((unsigned int)value3, (unsigned int)value6, (unsigned int)2);
    }
    return 0;
}
