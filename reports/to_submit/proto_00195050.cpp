// bin: proto
// va: 0x00195050
// what: Runs the base page's version of this other method, sends a message with the selected entry, then refreshes the home page.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_000D8FA0(unsigned int, unsigned int, unsigned int);
struct C_000d99e0 { void sub_000D99E0(); };
struct C_001940a0 { void sub_001940A0(); };
struct C_00194da0 { void sub_00194DA0(); };

extern "C" void __fastcall sub_00195050(char* value, int unused)
{
    ((C_001940a0*)(int)value)->sub_001940A0();
    int value2 = *(int*)((char*)*(int*)((char*)(int)value + 0x44) + 0x28);
    ((C_000d99e0*)(int)sub_000D8FA0(136, value2, 0))->sub_000D99E0();
    ((C_00194da0*)(int)value)->sub_00194DA0();
    return;
}
