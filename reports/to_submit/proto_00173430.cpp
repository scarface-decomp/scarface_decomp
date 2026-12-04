// bin: proto
// va: 0x00173430
// what: Adds the given amount to the last few entries of a 15-entry list, setting empty entries to 9 when the amount is negative.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __fastcall sub_00173430(char* value, int unused, int value2, int value3)
{
    int cursor;
    int count;
    int value5;
    int value4 = 15 - value2;
    if (value4 < 15) {
        cursor = (int)value + (value4 << 2) + 32;
        count = 15 - value4;
        do {
            value5 = *(int*)cursor;
            do {
                if (value5 == 0) {
                    if (value3 < 0) {
                        *(int*)cursor = 9;
                        break;
                    }
                }
                *(int*)cursor = value5 + value3;
            } while (0);
            cursor += 4;
            --count;
        } while (count != 0);
    }
    return;
}
