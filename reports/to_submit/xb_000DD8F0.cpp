// bin: xb
// va: 0x000DD8F0
// what: Melee condition: true when the hit type of the character the handle points to equals the type this condition checks for (type 11 counted as 1).
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002AC90(...);
struct C_0025dd00 { int sub_0025DD00(); };

extern "C" bool __fastcall sub_000DD8F0(char* value, int unused, int obj, int unused2)
{
    int value2;
    bool result = false;
    if (obj != 0) {
        value2 = (int)((C_0025dd00*)(int)sub_0002AC90((unsigned int)*(int*)((char*)obj + 0x1c)))->sub_0025DD00();
        if (value2 == 11) {
            value2 = 1;
        }
        result = *(int*)((char*)(int)value + 0x10) == value2;
    }
    return result;
}
