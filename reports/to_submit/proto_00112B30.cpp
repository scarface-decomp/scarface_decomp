// bin: proto
// va: 0x00112B30
// what: Runs the move-to AI command: clears a flag and, when the character is in a vehicle, sets it to drive to the stored position.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00118A70(...);
extern "C" int __cdecl sub_00118CF0(...);
struct C_0014a2e0 { int sub_0014A2E0(); };

extern "C" void __fastcall sub_00112B30(char* value, int unused, int unused2, int obj)
{
    *(unsigned char*)((char*)(int)value + 0x21) = 0;
    int value2 = (int)((C_0014a2e0*)obj)->sub_0014A2E0();
    if (value2 == 2) {
        sub_00118A70((unsigned int)obj, (unsigned int)1);
        value2 = (int)sub_00118CF0((unsigned int)obj, (unsigned int)((int)value + 12));
    }
    return;
}
