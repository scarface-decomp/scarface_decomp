// bin: xb
// va: 0x002D0060
// what: Writes how many bytes are left in the given stream (its size minus its position) and returns true.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00075710 { int sub_00075710(); };
struct C_000efda0 { int sub_000EFDA0(); };

extern "C" bool __cdecl sub_002D0060(int obj, int obj2)
{
    *(int*)obj2 = (int)((C_00075710*)*(int*)((char*)obj + 0x20))->sub_00075710() - (int)((C_000efda0*)*(int*)((char*)obj + 0x20))->sub_000EFDA0();
    return (bool)true;
}
