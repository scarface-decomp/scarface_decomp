// bin: proto
// va: 0x00293930
// what: Moves the inner stream to the given position measured from its start offset; returns false if the position lies before that offset.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000dc5c0 { int sub_000DC5C0(); };
struct C_001fd9e0 { int sub_001FD9E0(unsigned int); };

extern "C" bool __cdecl sub_00293930(int obj, int value)
{
    int value2 = (int)((C_000dc5c0*)*(int*)((char*)obj + 0x20))->sub_000DC5C0();
    if ((unsigned int)value >= (unsigned int)value2) {
        ((C_001fd9e0*)*(int*)((char*)obj + 0x20))->sub_001FD9E0((unsigned int)(value - value2));
        return (bool)true;
    }
    return (bool)false;
}
