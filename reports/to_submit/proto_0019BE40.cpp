// bin: proto
// va: 0x0019BE40
// what: Passes the object's fields at +56 and +60 and a local value to another routine.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00040CF0(...);

extern "C" void __fastcall sub_0019BE40(char* value, int unused)
{
    int value2;
    sub_00040CF0((unsigned int)((int)value + 56), (unsigned int)((int)value + 60), (unsigned int)(int)&value2);
    return;
}
