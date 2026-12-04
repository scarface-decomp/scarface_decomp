// bin: xb
// va: 0x0013EA00
// what: Counts down a timer: when it runs out, restarts it at a random 0.2 to 0.7 and switches a linked object on; near the end, switches it off.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039DECC;
extern "C" int DAT_00492EE0;
struct C_0001cdf0 { double sub_0001CDF0(unsigned int, unsigned int); };
struct C_000ae970 { int sub_000AE970(unsigned int); };

extern "C" void __fastcall sub_0013EA00(char* value, int unused)
{
    if ((float)0 >= *(float*)((char*)(int)value + 0x13c)) {
        *(float*)((char*)(int)value + 0x13c) = (float)(double)((C_0001cdf0*)DAT_00492EE0)->sub_0001CDF0((unsigned int)1045220557, (unsigned int)1061997773);
        ((C_000ae970*)*(int*)((char*)(int)value + 0x98))->sub_000AE970((unsigned int)1);
        return;
    }
    if (DAT_0039DECC > *(float*)((char*)(int)value + 0x13c)) {
        ((C_000ae970*)*(int*)((char*)(int)value + 0x98))->sub_000AE970((unsigned int)0);
    }
    return;
}
