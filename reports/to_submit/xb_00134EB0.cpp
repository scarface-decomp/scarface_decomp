// bin: xb
// va: 0x00134EB0
// what: Calls three setup functions on the given object with fixed values (7, then 0 and -1, then 5).
// tool: c2scope il2c_lift + tidy64 (programs, no AI), run by Claude Opus 5.5

extern "C" void __cdecl sub_00133E80(...);
extern "C" int __cdecl sub_00134050(...);
extern "C" void __cdecl sub_001341F0(...);

extern "C" void __stdcall sub_00134EB0(int unused, int value)
{
    sub_00133E80((unsigned int)value, (unsigned int)7);
    sub_001341F0((unsigned int)value, (unsigned int)0, (unsigned int)-1);
    sub_00134050((unsigned int)value, (unsigned int)5);
    return;
}
