// bin: xb
// va: 0x002E2EE0
// what: Runs an update on a global object when that object exists.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004C0538;
struct C_002e2db0 { void sub_002E2DB0(); };

extern "C" void __cdecl sub_002E2EE0(void)
{
    int ptr = DAT_004C0538;
    if (ptr != 0) {
        ((C_002e2db0*)ptr)->sub_002E2DB0();
        return;
    }
    return;
}
