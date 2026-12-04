// bin: xb
// va: 0x002D00B0
// what: Moves the stream to the given position when it is not behind the current one, returning whether it could.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000efda0 { int sub_000EFDA0(); };
struct C_002404c0 { int sub_002404C0(unsigned int); };

extern "C" bool __cdecl sub_002D00B0(int obj, int value)
{
    int value2 = (int)((C_000efda0*)*(int*)((char*)obj + 0x20))->sub_000EFDA0();
    if ((unsigned int)value >= (unsigned int)value2) {
        ((C_002404c0*)*(int*)((char*)obj + 0x20))->sub_002404C0((unsigned int)(value - value2));
        return (bool)true;
    }
    return (bool)false;
}
