// bin: xb
// va: 0x0010D160
// what: Slow-down-for-corpses task: finds the vehicle the character is in and, when there is one, stores it and flags the character; returns whether found.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002AC90(...);
struct C_00104fd0 { int sub_00104FD0(); };
struct C_00124dc0 { int sub_00124DC0(); };
extern "C" int __stdcall sub_00125220(unsigned int);
struct C_00166ce0 { int sub_00166CE0(); };

extern "C" bool __fastcall sub_0010D160(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x20);
    bool result = false;
    int ptr = (int)((C_00166ce0*)(int)sub_0002AC90((unsigned int)value2))->sub_00166CE0();
    if (ptr != 0) {
        ptr = (int)((C_00124dc0*)(int)sub_00125220(ptr))->sub_00124DC0();
        result = ptr != 0;
        *(int*)((char*)(int)value + 0x58) = ptr;
        if (result != 0) {
            ptr = (int)((C_00104fd0*)(int)value)->sub_00104FD0();
            *(unsigned char*)((char*)ptr + 0x572) = 1;
        }
    }
    return result;
}
