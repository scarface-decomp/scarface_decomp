// bin: proto
// va: 0x0010E080
// what: Pushes back the global next-taunt time to 15 seconds from now, and starts the taunt timer if it is not already running.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045A0EC;
extern "C" int DAT_0045C178;
struct C_000ed6e0 { int sub_000ED6E0(); };
struct C_000ed700 { void sub_000ED700(); };

extern "C" void __fastcall sub_0010E080(char* value, int unused)
{
    int value2 = *(int*)((char*)DAT_0045A0EC + 0x2c);
    int value3 = DAT_0045C178;
    int value4 = value2 + 15000;
    if (value4 >= value3) {
        DAT_0045C178 = value4;
    }
    int ptr = (int)value + 92;
    if ((unsigned char)(int)((C_000ed6e0*)ptr)->sub_000ED6E0() == 0) {
        ((C_000ed700*)ptr)->sub_000ED700();
        return;
    }
    return;
}
