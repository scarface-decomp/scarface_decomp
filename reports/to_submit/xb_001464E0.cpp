// bin: xb
// va: 0x001464E0
// what: Enemy car task: sets its priority to a preset value when its vehicle has someone in the driver seat, otherwise 0.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0042DCA0;
extern "C" int __cdecl sub_0002AC90(...);
struct C_00217380 { int sub_00217380(); };
struct C_00218050 { int sub_00218050(unsigned int); };

extern "C" int __fastcall sub_001464E0(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x2c);
    int ptr = (int)((C_00217380*)(int)sub_0002AC90((unsigned int)value2))->sub_00217380();
    int result = (int)((C_00218050*)ptr)->sub_00218050((unsigned int)0) != 0 ? DAT_0042DCA0 : 0;
    *(int*)((char*)(int)value + 0x20) = result;
    return result;
}
