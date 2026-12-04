// bin: xb
// va: 0x001D6700
// what: Turns the given text into a name key and looks it up, when the object has its lookup list.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001d66a0 { int sub_001D66A0(unsigned int); };
extern "C" int __cdecl sub_00243FA0(...);
struct C_002ce3c0 { void sub_002CE3C0(unsigned int, unsigned int); };
struct C_002ce4d0 { int sub_002CE4D0(); };
struct C_002ce560 { void sub_002CE560(); };

extern "C" int __fastcall sub_001D6700(char* value, int unused, int value2)
{
    int v_l12[3];
    int value3;
    int value4;
    int ptr;
    int result = *(int*)((char*)(int)value + 0xbc);
    if (result != 0) {
        ((C_002ce3c0*)(int)&v_l12)->sub_002CE3C0((unsigned int)value2, (unsigned int)1);
        value3 = (int)((C_002ce4d0*)(int)&v_l12)->sub_002CE4D0();
        value4 = (int)sub_00243FA0((unsigned int)value3, (unsigned int)0);
        ptr = (int)&v_l12;
        value2 = value4;
        ((C_002ce560*)ptr)->sub_002CE560();
        result = (int)((C_001d66a0*)(int)value)->sub_001D66A0((unsigned int)(int)&value2);
    }
    return result;
}
