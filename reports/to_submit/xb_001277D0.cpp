// bin: xb
// va: 0x001277D0
// what: Watch-danger-source task: builds the AI actions that make the character watch the danger and adds them to the given list.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00108C10(...);
struct C_0011e2a0 { int sub_0011E2A0(unsigned int, unsigned int, unsigned int); };
struct C_0011e2c0 { int sub_0011E2C0(unsigned int); };
struct C_0011e4f0 { int sub_0011E4F0(unsigned int); };
struct C_0011e5f0 { int sub_0011E5F0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_001277D0(char* value, int unused, int obj)
{
    int value2 = *(int*)((char*)(int)value + 0xe8);
    int value3 = (int)((C_0011e4f0*)obj)->sub_0011E4F0((unsigned int)(int)sub_00108C10((unsigned int)value2, (unsigned int)1056964608));
    int value4 = (int)value + 88;
    int value5 = value3;
    int value6 = (int)((C_0011e5f0*)obj)->sub_0011E5F0((unsigned int)value4, (unsigned int)0);
    int value7 = (int)((C_0011e2c0*)obj)->sub_0011E2C0((unsigned int)value6);
    ((C_0011e2a0*)obj)->sub_0011E2A0((unsigned int)value5, (unsigned int)value7, (unsigned int)2);
    return;
}
