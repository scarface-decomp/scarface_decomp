// bin: xb
// va: 0x002BF4D0
// what: Creates a folder on the Xbox drive, recording an error code when it fails.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00234B47(...);
struct C_002beca0 { void sub_002BECA0(unsigned int, unsigned int, unsigned int); };
struct C_002bed40 { int sub_002BED40(unsigned int); };
extern "C" int __stdcall sub_00309B1F(unsigned int, unsigned int);

extern "C" int __fastcall sub_002BF4D0(char* value, int unused, int value2)
{
    int v_l260[65];
    ((C_002beca0*)(int)value)->sub_002BECA0((unsigned int)value2, (unsigned int)(int)&v_l260, (unsigned int)257);
    if ((int)sub_00309B1F((int)&v_l260, 0) != 0) {
        *(int*)((char*)(int)value + 0xd0) = 0;
        return 1;
    }
    *(int*)((char*)(int)value + 0xd0) = (int)((C_002bed40*)(int)value)->sub_002BED40((unsigned int)(int)sub_00234B47());
    return 0;
}
