// bin: proto
// va: 0x0012A200
// what: Stores a global value in the enemy car task when its car passes a check, otherwise stores zero.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00408E94;
extern "C" int __cdecl sub_00028120(...);
struct C_001db8f0 { int sub_001DB8F0(); };
struct C_001dc620 { int sub_001DC620(unsigned int); };

extern "C" int __fastcall sub_0012A200(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x2c);
    int ptr = (int)((C_001db8f0*)(int)sub_00028120((unsigned int)value2))->sub_001DB8F0();
    int result = (int)((C_001dc620*)ptr)->sub_001DC620((unsigned int)0) != 0 ? DAT_00408E94 : 0;
    *(int*)((char*)(int)value + 0x20) = result;
    return result;
}
