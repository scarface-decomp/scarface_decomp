// bin: proto
// va: 0x000F6100
// what: Looks up an item through the task character's vehicle; when found, stores it, sets a flag on the controlled character and returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00028120(...);
struct C_000eeab0 { int sub_000EEAB0(); };
struct C_00109740 { int sub_00109740(); };
extern "C" int __stdcall sub_00109A50(unsigned int);
struct C_0014a290 { int sub_0014A290(); };

extern "C" bool __fastcall sub_000F6100(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x20);
    bool result = false;
    int ptr = (int)((C_0014a290*)(int)sub_00028120((unsigned int)value2))->sub_0014A290();
    if (ptr != 0) {
        ptr = (int)((C_00109740*)(int)sub_00109A50(ptr))->sub_00109740();
        result = ptr != 0;
        *(int*)((char*)(int)value + 0x58) = ptr;
        if (result != 0) {
            ptr = (int)((C_000eeab0*)(int)value)->sub_000EEAB0();
            *(unsigned char*)((char*)ptr + 0x604) = 1;
        }
    }
    return result;
}
