// bin: xb
// va: 0x000A76B0
// what: Raises the object's upper limit so that it is at least a small amount above its lower limit.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039DD50;

extern "C" void __fastcall sub_000A76B0(char* value, int unused)
{
    float f = *(float*)((char*)(int)value + 8) + DAT_0039DD50;
    if (!(f > *(float*)((char*)(int)value + 0xc))) {
        f = *(float*)((char*)(int)value + 0xc);
    }
    *(float*)((char*)(int)value + 0xc) = f;
    return;
}
