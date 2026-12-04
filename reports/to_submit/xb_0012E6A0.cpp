// bin: xb
// va: 0x0012E6A0
// what: AI command exit vehicle: when the character is in a vehicle and in state 3, makes it get out.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00133D40(...);
extern "C" int __cdecl sub_00134010(...);
struct C_00166ce0 { int sub_00166CE0(); };

extern "C" void __stdcall sub_0012E6A0(int unused, int obj)
{
    int value = (int)((C_00166ce0*)obj)->sub_00166CE0();
    if (value != 0) {
        if (*(int*)((char*)obj + 0x2e8) == 3) {
            sub_00133D40((unsigned int)obj);
            value = (int)sub_00134010((unsigned int)obj);
        }
    }
    return;
}
