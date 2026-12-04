// bin: proto
// va: 0x000521A0
// what: Passes the two given numbers and their scaled difference to a helper on the object, with zero first.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_003915CC;
struct C_0004edc0 { int sub_0004EDC0(unsigned int, unsigned int, unsigned int, float); };

extern "C" void __fastcall sub_000521A0(char* value, int unused, float x, float x2)
{
    ((C_0004edc0*)(int)value)->sub_0004EDC0((unsigned int)0, (unsigned int)*(int*)&x, (unsigned int)*(int*)&x2, (x2 - x) * DAT_003915CC);
    return;
}
