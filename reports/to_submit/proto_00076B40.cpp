// bin: proto
// va: 0x00076B40
// what: Returns true unless the given slot is the active one, in which case it is true only when its action has reached state 2.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000768d0 { int sub_000768D0(unsigned int); };
struct C_0026dac0 { int sub_0026DAC0(); };
struct C_00297960 { int sub_00297960(); };

extern "C" bool __fastcall sub_00076B40(char* value, int unused, int value2)
{
    int value4;
    int value5;
    int value6;
    int value7;
    bool result;
    int ptr;
    int ptr2;
    int ptr3;
    int ptr4;
    int value8;
    bool result2;
    int value3 = *(int*)((char*)(int)value + 0xc);
    if (value3 != 0) {
        value3 = value2;
        if (value3 >= 0) {
            value4 = *(int*)((char*)(int)value + 0x2c);
            value5 = value4 << 20;
            value6 = value5 >> 28;
            if (value3 == value6) {
                value7 = *(int*)((char*)(int)value + 0x1c);
                if (value7 == 0) {
                    result = false;
                    return result;
                }
                ptr = (int)((C_000768d0*)(int)value)->sub_000768D0((unsigned int)value3);
                ptr2 = ptr;
                ptr3 = (int)((C_0026dac0*)ptr2)->sub_0026DAC0();
                ptr4 = ptr3;
                value8 = (int)((C_00297960*)ptr4)->sub_00297960();
                result2 = value8 == 2;
                return result2;
            }
        }
    }
    bool result3 = true;
    return result3;
}
