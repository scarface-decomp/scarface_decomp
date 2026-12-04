// bin: proto
// va: 0x000BD1A0
// what: Handles two event types for the cutscene manager, returning 2 when it takes the event and 1 otherwise.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045A0EC;
extern "C" int DAT_00462F98;
struct C_000bcb90 { int sub_000BCB90(unsigned int, unsigned int); };
struct C_001ecb40 { void sub_001ECB40(unsigned int); };
struct C_001ecb80 { int sub_001ECB80(unsigned int); };

extern "C" int __fastcall sub_000BD1A0(char* value, int unused, int value2, int value3)
{
    int value4;
    int result;
    if (value3 == 64) {
        if ((*(unsigned char*)((char*)DAT_0045A0EC + 0x58) & 16) != 0) {
            if ((*(unsigned char*)((char*)(int)value + 0xe8) & 32) != 0) {
                if ((unsigned char)(int)((C_001ecb80*)DAT_00462F98)->sub_001ECB80((unsigned int)4) == 0) {
                    if (*(int*)((char*)(int)value + 0x100) == 0) {
                        ((C_001ecb40*)DAT_00462F98)->sub_001ECB40((unsigned int)4);
                        *(int*)((char*)(int)value + 0x100) = 1;
                    }
                    return 2;
                }
                *(int*)((char*)(int)value + 0x100) = 0;
                return 1;
            }
        }
    } else if (value3 == 16) {
        value4 = (int)((C_000bcb90*)(int)value)->sub_000BCB90((unsigned int)value2, (unsigned int)value3);
        result = 2;
        if ((unsigned char)value4 != 0) {
            return result;
        }
    }
    result = 1;
    return result;
}
