// bin: proto
// va: 0x001127B0
// what: Runs the exit-vehicle AI command: if the character is in a vehicle in state 3, it sets up and orders the exit.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00118760(...);
extern "C" int __cdecl sub_00118A30(...);
struct C_0014a290 { int sub_0014A290(); };

extern "C" void __stdcall sub_001127B0(int unused, int obj)
{
    int value = (int)((C_0014a290*)obj)->sub_0014A290();
    if (value != 0) {
        if (*(int*)((char*)obj + 0x2c0) == 3) {
            sub_00118760((unsigned int)obj);
            value = (int)sub_00118A30((unsigned int)obj);
        }
    }
    return;
}
