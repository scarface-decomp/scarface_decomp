// bin: proto
// va: 0x002938E0
// what: Writes the difference between two values reported by the object's inner stream to the output and returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00057190 { int sub_00057190(); };
struct C_000dc5c0 { int sub_000DC5C0(); };

extern "C" bool __cdecl sub_002938E0(int obj, int obj2)
{
    *(int*)obj2 = (int)((C_00057190*)*(int*)((char*)obj + 0x20))->sub_00057190() - (int)((C_000dc5c0*)*(int*)((char*)obj + 0x20))->sub_000DC5C0();
    return (bool)true;
}
