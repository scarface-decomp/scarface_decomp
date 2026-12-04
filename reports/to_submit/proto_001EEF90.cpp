// bin: proto
// va: 0x001EEF90
// what: Runs the presentation manager's base handling of an event and, for event 64, returns 2 or 4 depending on its current state.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001eedd0 { void sub_001EEDD0(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall sub_001EEF90(char* value, int unused, int value2, int value3)
{
    int value4;
    int value5;
    int result;
    ((C_001eedd0*)(int)value)->sub_001EEDD0((unsigned int)value2, (unsigned int)value3, (unsigned int)0);
    if (value3 == 64) {
        value4 = *(int*)((char*)(int)value + 0x44);
        if (value4 < 4) {
            if (*(int*)((char*)(int)value + 0x48) == 6 || *(int*)((char*)(int)value + 0xc) == 6) {
                value5 = *(int*)((char*)*(int*)((char*)(int)value + value4 * 4 + 76) + 4);
                if (value5 == 4) {
                    result = 4;
                    return result;
                }
                if (value5 == 0) {
                    result = 4;
                    return result;
                }
            }
            return 2;
        }
    }
    result = 4;
    return result;
}
