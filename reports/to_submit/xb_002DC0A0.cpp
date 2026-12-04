// bin: xb
// va: 0x002DC0A0
// what: Stops the audio action's stream if it is in state 2, then finishes the action with code 4.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002D3770(...);
extern "C" void __cdecl sub_002D4500(...);
struct C_002d6a60 { int sub_002D6A60(unsigned int, unsigned int); };

extern "C" void __fastcall sub_002DC0A0(char* value, int unused, int obj)
{
    int value3;
    int value2 = *(int*)((char*)obj + 0xc);
    if ((int)sub_002D3770((unsigned int)value2) == 2) {
        value3 = *(int*)((char*)obj + 0xc);
        sub_002D4500((unsigned int)value3);
    }
    ((C_002d6a60*)(int)value)->sub_002D6A60((unsigned int)4, (unsigned int)obj);
    return;
}
