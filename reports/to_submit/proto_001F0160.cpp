// bin: proto
// va: 0x001F0160
// what: Adds elapsed time to a timer and advances a two-step check, clearing a flag once more than a second passes while a condition holds.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001f00b0 { int sub_001F00B0(); };
extern "C" int __cdecl sub_001F00B0(...);

extern "C" int __fastcall sub_001F0160(char* value, int unused, int obj)
{
    int ptr = *(int*)((char*)obj + 4);
    int value2 = *(int*)((char*)(int)value + 0x58);
    int result = *(int*)((char*)(int)value + 0x5c);
    *(int*)((char*)(int)value + 0x58) = value2 + ptr;
    if (result == 0) {
        result = (int)((C_001f00b0*)ptr)->sub_001F00B0();
        if ((unsigned char)result != 0) {
            result = *(int*)((char*)(int)value + 0x5c) + 1;
            *(int*)((char*)(int)value + 0x58) = 0;
            *(int*)((char*)(int)value + 0x5c) = result;
        }
    }
    if (*(int*)((char*)(int)value + 0x5c) == 1) {
        if ((unsigned int)*(int*)((char*)(int)value + 0x58) > 1000) {
            result = (int)sub_001F00B0();
            if ((unsigned char)result == 0) {
                *(int*)((char*)(int)value + 0x5c) = 0;
                return result;
            }
            *(unsigned char*)((char*)(int)value + 0x60) = 0;
        }
    }
    return result;
}
