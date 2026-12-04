// bin: proto
// va: 0x000DA170
// what: Below a stat value of 9, returns the table entry for the next step minus the sum of three other stat entries; otherwise returns 0.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_000D8FA0(unsigned int, unsigned int);
struct C_000d8fb0 { int sub_000D8FB0(); };

extern "C" int __cdecl sub_000DA170(void)
{
    int value2;
    int index;
    int value = (int)((C_000d8fb0*)(int)sub_000D8FA0(74, 0))->sub_000D8FB0() + 1;
    if (value < 9) {
        value2 = 0;
        index = 0;
        do {
            value2 += (int)((C_000d8fb0*)(int)sub_000D8FA0(75, index))->sub_000D8FB0();
            ++index;
        } while (index < 3);
        return (int)((C_000d8fb0*)(int)sub_000D8FA0(78, value))->sub_000D8FB0() - value2;
    }
    return 0;
}
