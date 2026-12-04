// bin: proto
// va: 0x000BD330
// what: Returns the object's list when both it and a count are empty, otherwise passes it with a second list to a helper.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00074B30(...);

extern "C" int __fastcall sub_000BD330(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x8c);
    int result = (int)value + 136;
    if ((unsigned int)value2 <= 0) {
        if ((unsigned int)*(int*)result <= 0) {
            return result;
        }
    }
    result = (int)sub_00074B30((unsigned int)result, (unsigned int)((int)value + 160), (unsigned int)0, (unsigned int)0);
    return result;
}
