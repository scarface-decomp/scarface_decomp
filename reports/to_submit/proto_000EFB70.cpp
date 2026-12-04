// bin: proto
// va: 0x000EFB70
// what: Returns true when the object's linked item holds a global id; otherwise calls a method on its linked character and returns false.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045BA8C;
struct C_000d74c0 { int sub_000D74C0(); };
struct C_000eeaa0 { int sub_000EEAA0(); };
struct C_0014e310 { int sub_0014E310(); };

extern "C" bool __fastcall sub_000EFB70(char* value, int unused)
{
    int ptr = (int)((C_000d74c0*)(int)value)->sub_000D74C0();
    bool result = DAT_0045BA8C == *(int*)ptr;
    if (result == 0) {
        ptr = (int)((C_0014e310*)(int)((C_000eeaa0*)(int)value)->sub_000EEAA0())->sub_0014E310();
    }
    return result;
}
