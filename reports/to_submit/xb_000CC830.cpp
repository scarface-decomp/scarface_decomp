// bin: xb
// va: 0x000CC830
// what: Handles an input event for the cutscene manager, switching a global setting for one event code; always returns 1.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004879E8;
extern "C" unsigned char DAT_00492018;
extern "C" int DAT_0049201C;
extern "C" double __cdecl sub_0001EED0(...);
struct C_000cbd90 { void sub_000CBD90(unsigned int, unsigned int); };
struct C_0022d730 { void sub_0022D730(unsigned int); };

extern "C" int __fastcall sub_000CC830(char* value, int unused, int value2, int value3)
{
    unsigned char flag;
    int ptr;
    if (*(unsigned char*)((char*)(int)value + 0x295) != 0) {
        sub_0001EED0((unsigned int)1);
    }
    if (*(unsigned char*)((char*)(int)value + 0x297) == 0) {
        if (value3 == 64) {
            if ((*(unsigned char*)((char*)DAT_004879E8 + 0x4c) & 16) != 0) {
                flag = DAT_00492018;
                ptr = DAT_0049201C;
                if (flag != 0) {
                    ((C_0022d730*)ptr)->sub_0022D730((unsigned int)3);
                    return 1;
                }
                ((C_0022d730*)ptr)->sub_0022D730((unsigned int)0);
                return 1;
            }
        } else if (value3 == 16) {
            ((C_000cbd90*)(int)value)->sub_000CBD90((unsigned int)value2, (unsigned int)value3);
        }
    }
    return 1;
}
