// bin: proto
// va: 0x0017C700
// what: Clears the inventory selection HUD, frees its helper object and then runs the base HUD's cleanup.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00025160(...);
struct C_0016e260 { void sub_0016E260(); };
struct C_0017c600 { void sub_0017C600(); };
struct C_001902e0 { void sub_001902E0(); };

extern "C" void __fastcall sub_0017C700(char* value, int unused)
{
    ((C_0017c600*)(int)value)->sub_0017C600();
    int ptr = *(int*)((char*)(int)value + 0x4c);
    if (ptr != 0) {
        ((C_001902e0*)ptr)->sub_001902E0();
        sub_00025160((unsigned int)ptr);
        *(int*)((char*)(int)value + 0x4c) = 0;
    }
    ((C_0016e260*)(int)value)->sub_0016E260();
    return;
}
