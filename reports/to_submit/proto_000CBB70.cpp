// bin: proto
// va: 0x000CBB70
// what: Returns true when the direction the given character was hit from equals the condition's expected direction.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00028120(...);

extern "C" bool __fastcall sub_000CBB70(char* value, int unused, int obj, int unused2)
{
    bool result = false;
    if (obj != 0) {
        result = *(int*)((char*)(int)value + 0x10) == *(int*)((char*)(int)sub_00028120((unsigned int)*(int*)((char*)obj + 0x1c)) + 0x138);
    }
    return result;
}
