// bin: proto
// va: 0x00102F40
// what: Unless the state is 2, records a stimulus built from the given value and resets the state to 0.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000de6a0 { int sub_000DE6A0(unsigned int); };
extern "C" int __cdecl sub_000EDA00(...);

extern "C" void __fastcall sub_00102F40(char* value, int unused, int value2)
{
    int v_l80[20];
    if (*(int*)((char*)(int)value + 0x58) != 2) {
        ((C_000de6a0*)((int)value + 8))->sub_000DE6A0((unsigned int)(int)sub_000EDA00((unsigned int)(int)&v_l80, (unsigned int)value2));
        *(int*)((char*)(int)value + 0x58) = 0;
    }
    return;
}
