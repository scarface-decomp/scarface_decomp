// bin: proto
// va: 0x00040DC0
// what: Runs a method on a sub-object of a global manager.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0044A368;
struct C_000d5340 { void sub_000D5340(); };

extern "C" void __cdecl sub_00040DC0(void)
{
    ((C_000d5340*)*(int*)((char*)DAT_0044A368 + 0x2c))->sub_000D5340();
    return;
}
