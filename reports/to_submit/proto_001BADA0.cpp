// bin: proto
// va: 0x001BADA0
// what: When a target is set, passes the looked-up owner and the target to a helper; otherwise calls another method with the given value.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00028120(...);
struct C_001ba580 { int sub_001BA580(unsigned int, unsigned int); };
extern "C" int __cdecl sub_001BA640(...);

extern "C" void __fastcall sub_001BADA0(char* value, int unused, int value2)
{
    int value3;
    int value4;
    int value5;
    if (*(int*)((char*)(int)value + 0x15c) != 0) {
        value3 = *(int*)((char*)(int)value + 0x130);
        value4 = (int)sub_00028120((unsigned int)value3);
        value5 = *(int*)((char*)(int)value + 0x15c);
        sub_001BA640((unsigned int)value4, (unsigned int)(int)value, (unsigned int)value5);
        return;
    }
    ((C_001ba580*)(int)value)->sub_001BA580((unsigned int)value2, (unsigned int)0);
    return;
}
