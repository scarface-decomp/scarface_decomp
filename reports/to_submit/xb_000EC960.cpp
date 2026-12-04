// bin: xb
// va: 0x000EC960
// what: Looks up a stored game value by the next level number and subtracts the sum of three others; returns 0 when the level is 9 or more.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_000EB680(unsigned int, unsigned int);
struct C_000eb690 { int sub_000EB690(); };

extern "C" int __cdecl sub_000EC960(void)
{
    int value2;
    int index;
    int value = (int)((C_000eb690*)(int)sub_000EB680(86, 0))->sub_000EB690() + 1;
    if (value < 9) {
        value2 = 0;
        index = 0;
        do {
            value2 += (int)((C_000eb690*)(int)sub_000EB680(87, index))->sub_000EB690();
            ++index;
        } while (index < 3);
        return (int)((C_000eb690*)(int)sub_000EB680(90, value))->sub_000EB690() - value2;
    }
    return 0;
}
