// bin: proto
// va: 0x0007FFC0
// what: Over 255 slots, sets the timer to the given time for each slot whose timer is below a limit and whose item's name key matches the given key.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_003836C4;
extern "C" int __cdecl sub_00201440(...);

extern "C" void __fastcall sub_0007FFC0(char* value, int unused, int value2, float x)
{
    int ptr;
    int value3;
    int cursor = (int)value + 1952;
    int count = 255;
    do {
        if (DAT_003836C4 > *(float*)((char*)cursor + 4)) {
            ptr = *(int*)cursor;
            if (ptr != 0) {
                value3 = *(int*)((char*)ptr + 0x20);
                ptr = (int)sub_00201440((unsigned int)value3, (unsigned int)0);
                if (ptr == value2) {
                    *(float*)((char*)cursor + 4) = x;
                }
            }
        }
        cursor += 20;
        --count;
    } while (count != 0);
    return;
}
