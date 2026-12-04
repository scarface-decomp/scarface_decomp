// bin: xb
// va: 0x000CD740
// what: Handles a second kind of input event for the cutscene manager, returning 2 when the event was used and 1 otherwise.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004870E4;
extern "C" int DAT_004879E8;
extern "C" int DAT_0049201C;
struct C_000ccf10 { int sub_000CCF10(unsigned int, unsigned int); };
struct C_0022d730 { void sub_0022D730(unsigned int); };
struct C_0022d770 { int sub_0022D770(unsigned int); };

extern "C" int __fastcall sub_000CD740(char* value, int unused, int value2, int value3)
{
    int value4;
    int result;
    if (*(unsigned char*)((char*)(int)value + 0x297) == 0) {
        if (value3 == 64) {
            if ((*(unsigned char*)((char*)DAT_004879E8 + 0x48) & 16) != 0) {
                if ((*(unsigned char*)((char*)(int)value + 0x274) & 32) != 0) {
                    if ((unsigned char)(int)((C_0022d770*)DAT_0049201C)->sub_0022D770((unsigned int)4) == 0) {
                        if (*(int*)((char*)(int)value + 0x28c) == 0) {
                            ((C_0022d730*)DAT_0049201C)->sub_0022D730((unsigned int)4);
                            *(int*)((char*)(int)value + 0x28c) = 1;
                        }
                        ++DAT_004870E4;
                        return 2;
                    }
                    *(int*)((char*)(int)value + 0x28c) = 0;
                    DAT_004870E4 = 0;
                    return 1;
                }
            }
        } else if (value3 == 16) {
            value4 = (int)((C_000ccf10*)(int)value)->sub_000CCF10((unsigned int)value2, (unsigned int)value3);
            result = 2;
            if ((unsigned char)value4 != 0) {
                return result;
            }
        }
    }
    result = 1;
    return result;
}
