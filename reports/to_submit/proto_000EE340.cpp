// bin: proto
// va: 0x000EE340
// what: When the state is 0 and a timer passes a limit, sets the state to 2 and runs an update.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_00389888;
struct C_00056450 { int sub_00056450(); };
struct C_0007cd00 { void sub_0007CD00(unsigned int); };
struct C_0007cd70 { void sub_0007CD70(); };

extern "C" void __fastcall sub_000EE340(char* value, int unused)
{
    if ((int)((C_00056450*)(int)value)->sub_00056450() == 0) {
        if (*(float*)((char*)(int)value + 0x18) > DAT_00389888) {
            ((C_0007cd00*)(int)value)->sub_0007CD00((unsigned int)2);
            ((C_0007cd70*)(int)value)->sub_0007CD70();
            return;
        }
    }
    return;
}
