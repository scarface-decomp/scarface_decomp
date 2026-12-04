// bin: xb
// va: 0x000DD890
// what: Melee condition: true when the hit direction of the character the handle points to equals the direction this condition checks for.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002AC90(...);

extern "C" bool __fastcall sub_000DD890(char* value, int unused, int obj, int unused2)
{
    bool result = false;
    if (obj != 0) {
        result = *(int*)((char*)(int)value + 0x10) == *(int*)((char*)(int)sub_0002AC90((unsigned int)*(int*)((char*)obj + 0x1c)) + 0x150);
    }
    return result;
}
