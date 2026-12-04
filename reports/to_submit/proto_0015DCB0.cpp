// bin: proto
// va: 0x0015DCB0
// what: Runs one frame of a character's update steps, a shorter list in one case, or clears a value when the character fails a check.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00147b40 { int sub_00147B40(); };
struct C_00148450 { int sub_00148450(); };
struct C_0015b030 { void sub_0015B030(); };
struct C_0015b0d0 { void sub_0015B0D0(); };
struct C_0015b540 { void sub_0015B540(); };
struct C_0015b920 { void sub_0015B920(); };
struct C_0015b9f0 { void sub_0015B9F0(); };
struct C_0015bc10 { void sub_0015BC10(); };
struct C_0015bf30 { void sub_0015BF30(); };
struct C_0015c820 { void sub_0015C820(); };
struct C_0015ca70 { void sub_0015CA70(); };
struct C_0015cec0 { void sub_0015CEC0(); };
struct C_0015d550 { void sub_0015D550(); };
struct C_0015d890 { void sub_0015D890(); };

extern "C" void __fastcall sub_0015DCB0(char* value, int unused)
{
    if ((unsigned char)(int)((C_00148450*)*(int*)((char*)(int)value + 8))->sub_00148450() != 0) {
        *(int*)((char*)(int)value + 0xc) = 0;
        return;
    }
    ((C_0015d890*)(int)value)->sub_0015D890();
    if ((unsigned char)(int)((C_00147b40*)*(int*)((char*)(int)value + 8))->sub_00147B40() != 0) {
        ((C_0015d550*)(int)value)->sub_0015D550();
        ((C_0015cec0*)(int)value)->sub_0015CEC0();
        ((C_0015b0d0*)(int)value)->sub_0015B0D0();
        ((C_0015b030*)(int)value)->sub_0015B030();
        return;
    }
    ((C_0015bf30*)(int)value)->sub_0015BF30();
    ((C_0015bc10*)(int)value)->sub_0015BC10();
    ((C_0015ca70*)(int)value)->sub_0015CA70();
    ((C_0015d550*)(int)value)->sub_0015D550();
    ((C_0015cec0*)(int)value)->sub_0015CEC0();
    ((C_0015b9f0*)(int)value)->sub_0015B9F0();
    ((C_0015b0d0*)(int)value)->sub_0015B0D0();
    ((C_0015c820*)(int)value)->sub_0015C820();
    ((C_0015b540*)(int)value)->sub_0015B540();
    ((C_0015b920*)(int)value)->sub_0015B920();
    ((C_0015b030*)(int)value)->sub_0015B030();
    return;
}
