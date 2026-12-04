// bin: proto
// va: 0x00294A30
// what: Loads the audio sequence from a stream: checks that its version number is 1, then reads its two parts; returns true on success.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00294580 { int sub_00294580(unsigned int); };
struct C_002948d0 { int sub_002948D0(unsigned int); };
extern "C" int __cdecl sub_0029BA30(...);

extern "C" bool __fastcall sub_00294A30(char* value, int unused, int value2)
{
    int value3;
    int value4;
    int ptr;
    int value5;
    int ptr2;
    int ptr3;
    bool result;
    bool result2;
    value3 = value2;
    value4 = (int)&value2;
    ptr = (int)value;
    value5 = (int)sub_0029BA30((unsigned int)value3, (unsigned int)value4);
    if ((unsigned char)value5 != 0) {
        if (value2 == 1) {
            ptr2 = ptr;
            value5 = (int)((C_00294580*)ptr2)->sub_00294580((unsigned int)value3);
            if ((unsigned char)value5 != 0) {
                ptr3 = ptr;
                value5 = (int)((C_002948d0*)ptr3)->sub_002948D0((unsigned int)value3);
                if ((unsigned char)value5 != 0) {
                    result = true;
                    return result;
                }
            }
        }
    }
    result2 = false;
    return result2;
}
