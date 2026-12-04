// bin: proto
// va: 0x001F0730
// what: Passes a value stored on the object to a helper.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_0001D590(...);

extern "C" void __cdecl sub_001F0730(int obj)
{
    obj = *(int*)((char*)obj + 8);
    sub_0001D590((unsigned int)obj);
    return;
}
