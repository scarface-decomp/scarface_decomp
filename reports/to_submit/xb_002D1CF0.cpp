// bin: xb
// va: 0x002D1CF0
// what: Loads the audio layer template's data, then stores the name key of its name string.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00243FA0(...);
struct C_002ce4d0 { int sub_002CE4D0(); };
struct C_002cf110 { bool sub_002CF110(unsigned int); };

extern "C" bool __fastcall sub_002D1CF0(char* value, int unused, int value2)
{
    bool result = ((C_002cf110*)(int)value)->sub_002CF110((unsigned int)value2);
    int value3 = (int)((C_002ce4d0*)((int)value + 60))->sub_002CE4D0();
    *(int*)((char*)(int)value + 0x6c) = (int)sub_00243FA0((unsigned int)value3, (unsigned int)0);
    return result;
}
