// bin: proto
// va: 0x000656F0
// what: Formats a message into a local buffer and does nothing with it: a debug print whose output was removed.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002C8A4A(...);

extern "C" void __cdecl sub_000656F0(int unused, int value, int value2)
{
    int v_l1024[256];
    sub_002C8A4A((unsigned int)(int)&v_l1024, (unsigned int)value, (unsigned int)(int)&value2);
    return;
}
