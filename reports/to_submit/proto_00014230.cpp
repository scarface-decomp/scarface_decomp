// bin: proto
// va: 0x00014230
// what: Returns the part inside the entry with the given index from the first table, or null for a negative index or missing entry.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00014110(...);

extern "C" int __cdecl sub_00014230(int value)
{
    int value2;
    int value3;
    int result = 0;
    if (value >= 0) {
        value2 = 0;
        value3 = (int)sub_00014110((unsigned int)value);
        if (value3 != 0) {
            value2 = value3 + 36;
        }
        result = value2;
    }
    return result;
}
