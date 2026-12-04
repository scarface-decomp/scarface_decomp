// bin: xb
// va: 0x0022F0A0
// what: When the tutorial's queue is done, restores three game settings, tells the HUD manager and moves the state on to its next step.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004879E8;
extern "C" int DAT_0048C23C;
extern "C" int DAT_0049201C;
extern "C" void __cdecl sub_00048100(...);
extern "C" int __cdecl sub_0004A480(...);
struct C_00195a70 { void sub_00195A70(unsigned int); };

extern "C" int __fastcall sub_0022F0A0(char* value, int unused)
{
    int result = DAT_0049201C;
    if (*(int*)((char*)result + 0x14) == *(int*)((char*)result + 0x18)) {
        sub_0004A480((unsigned int)0, (unsigned int)1);
        sub_0004A480((unsigned int)1, (unsigned int)1);
        if ((*(unsigned char*)((char*)DAT_004879E8 + 0x4c) & 8) != 0) {
            sub_00048100((unsigned int)-1);
        }
        ((C_00195a70*)DAT_0048C23C)->sub_00195A70((unsigned int)1);
        result = (int)sub_0004A480((unsigned int)2, (unsigned int)1);
        *(int*)((char*)(int)value + 8) = 8;
        *(int*)((char*)(int)value + 4) = 4;
    }
    return result;
}
