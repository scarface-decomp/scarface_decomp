// bin: xb
// va: 0x00104830
// what: When the state is 0 and the stored time is past a set limit, switches the state to 2 and runs the change.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_003AB3B8;
struct C_00087290 { void sub_00087290(unsigned int); };
struct C_00087300 { void sub_00087300(); };
struct C_000ce360 { int sub_000CE360(); };

extern "C" void __fastcall sub_00104830(char* value, int unused)
{
    if ((int)((C_000ce360*)(int)value)->sub_000CE360() == 0) {
        if (*(float*)((char*)(int)value + 0x18) > DAT_003AB3B8) {
            ((C_00087290*)(int)value)->sub_00087290((unsigned int)2);
            ((C_00087300*)(int)value)->sub_00087300();
            return;
        }
    }
    return;
}
