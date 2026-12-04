// bin: xb
// va: 0x00146C60
// what: Enemy car task: resets its targets and settings to defaults and clears the vehicle's current order.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002AC90(...);
struct C_0013cfe0 { void sub_0013CFE0(unsigned int); };
struct C_001467d0 { int sub_001467D0(unsigned int); };

extern "C" void __fastcall sub_00146C60(char* value, int unused)
{
    int value2 = -1;
    *(int*)((char*)(int)value + 0x64) = value2;
    *(int*)((char*)(int)value + 0x68) = value2;
    int value3 = *(int*)((char*)(int)value + 0x28);
    *(int*)((char*)(int)value + 0x78) = 1;
    *(unsigned char*)((char*)(int)value + 0x7c) = 0;
    *(unsigned char*)((char*)(int)value + 0x7e) = 1;
    *(float*)((char*)(int)value + 0x44) = (float)0;
    int ptr = (int)sub_0002AC90((unsigned int)value3);
    if (ptr != 0) {
        ((C_0013cfe0*)ptr)->sub_0013CFE0((unsigned int)0);
    }
    ((C_001467d0*)(int)value)->sub_001467D0((unsigned int)0);
    return;
}
