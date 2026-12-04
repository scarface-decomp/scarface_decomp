// bin: proto
// va: 0x001A8800
// what: Stores a value on the object and, when it is set and a timer is not running, starts the timer from another field minus a constant, capped.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037E6C0;
extern "C" float DAT_003AA7B8;

extern "C" int __fastcall sub_001A8800(char* value, int unused, int value2)
{
    float f;
    float f2;
    *(int*)((char*)(int)value + 0x100) = value2;
    if (value2 != 0) {
        if ((float)0 >= *(float*)((char*)(int)value + 0xd8)) {
            f = *(float*)((char*)(int)value + 0xd4) - DAT_003AA7B8;
            f2 = DAT_0037E6C0;
            if (f > f2) {
                f = f2;
            }
            *(float*)((char*)(int)value + 0xd8) = f;
        }
    }
    return value2;
}
