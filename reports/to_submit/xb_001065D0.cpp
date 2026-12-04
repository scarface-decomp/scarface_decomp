// bin: xb
// va: 0x001065D0
// what: Returns whether the task's current entry matches a global one; otherwise also prods the task's owner character.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004895E4;
struct C_000e9b40 { int sub_000E9B40(); };
struct C_00104fc0 { int sub_00104FC0(); };
struct C_0016b800 { int sub_0016B800(); };

extern "C" bool __fastcall sub_001065D0(char* value, int unused)
{
    int ptr = (int)((C_000e9b40*)(int)value)->sub_000E9B40();
    bool result = DAT_004895E4 == *(int*)ptr;
    if (result == 0) {
        ptr = (int)((C_0016b800*)(int)((C_00104fc0*)(int)value)->sub_00104FC0())->sub_0016B800();
    }
    return result;
}
