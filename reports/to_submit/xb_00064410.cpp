// bin: xb
// va: 0x00064410
// what: Looks up an object for the given value, then runs two steps on it.
// tool: c2scope il2c_lift + tidy64 (programs, no AI), run by Claude Opus 5.5

extern "C" int __cdecl sub_00061640(...);
extern "C" int __cdecl sub_00061760(...);
extern "C" void __cdecl sub_00064240(...);
extern "C" int __cdecl sub_000CB9A0(...);

extern "C" void __cdecl sub_00064410(int value)
{
    int value2 = (int)sub_00061640((unsigned int)(int)sub_000CB9A0((unsigned int)value));
    sub_00064240((unsigned int)value2);
    sub_00061760((unsigned int)value2);
    return;
}
