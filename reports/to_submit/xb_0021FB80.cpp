// bin: xb
// va: 0x0021FB80
// what: Formats a message into a 128-character buffer and, if a global receiver exists, sends it as a type 2 message.
// tool: c2scope il2c_lift + tidy64 (programs, no AI), run by Claude Opus 5.5

extern "C" int DAT_0048C1DC;
struct C_001926a0 { int sub_001926A0(unsigned int, unsigned int); };
extern "C" int __cdecl sub_00248F00(...);

extern "C" void __cdecl sub_0021FB80(int value, int value2)
{
    int v_l128[32];
    sub_00248F00((unsigned int)(int)&v_l128, (unsigned int)128, (unsigned int)value, (unsigned int)(int)&value2);
    int ptr = DAT_0048C1DC;
    if (ptr != 0) {
        ((C_001926a0*)ptr)->sub_001926A0((unsigned int)2, (unsigned int)(int)&v_l128);
    }
    return;
}
