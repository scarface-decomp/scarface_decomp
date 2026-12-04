// bin: xb
// va: 0x000CEB20
// what: Moves the object to state 3 when it is not idle, then runs an update with a fresh default value.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000ce980 { int sub_000CE980(unsigned int); };
struct C_000eb530 { int sub_000EB530(unsigned int, unsigned int); };

extern "C" void __fastcall sub_000CEB20(char* value, int unused)
{
    int v_l40[10];
    if (*(int*)(int)value != 0) {
        *(int*)(int)value = 3;
    }
    ((C_000ce980*)(int)value)->sub_000CE980((unsigned int)(int)((C_000eb530*)(int)&v_l40)->sub_000EB530((unsigned int)0, (unsigned int)1065353216));
    return;
}
