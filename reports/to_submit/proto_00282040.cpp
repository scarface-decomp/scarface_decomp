// bin: proto
// va: 0x00282040
// what: Sends a request for the given path to the network drive's host and reads the reply; if the exchange fails it closes both connections.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_002407E0(...);
extern "C" int __cdecl sub_00240880(...);
extern "C" int __cdecl sub_002408B0(...);
extern "C" void __cdecl sub_002C9710(...);

extern "C" int __fastcall sub_00282040(char* value, int unused, int obj)
{
    int cursor = obj;
    if (*(unsigned char*)cursor == 92) {
        ++cursor;
    }
    int ptr = (int)value + 444;
    int ptr2 = (int)value + 440;
    *(int*)ptr2 = 2;
    sub_002C9710((unsigned int)ptr, (unsigned int)cursor, (unsigned int)257);
    int value2 = (int)value + 220;
    *(unsigned char*)((char*)(int)value + 0x2bc) = 0;
    if ((int)sub_002408B0((unsigned int)value2, (unsigned int)ptr2, (unsigned int)264, (unsigned int)0) >= 0) {
        if ((int)sub_00240880((unsigned int)value2, (unsigned int)ptr2, (unsigned int)8, (unsigned int)0) == 8) {
            if (*(int*)ptr2 == 2) {
                if (*(int*)ptr != 0) {
                    *(int*)((char*)(int)value + 0xd0) = 1;
                    return 0;
                }
                *(int*)((char*)(int)value + 0xd0) = 0;
                return 1;
            }
        }
    }
    sub_002407E0((unsigned int)((int)value + 316));
    sub_002407E0((unsigned int)value2);
    *(int*)((char*)(int)value + 0xd8) = 0;
    *(int*)((char*)(int)value + 0xd0) = 4;
    return 0;
}
