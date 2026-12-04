// bin: proto
// va: 0x0009B7E0
// what: Raises the float at +0xc to at least the float at +8 plus a small constant.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_00393980;

extern "C" void __fastcall sub_0009B7E0(char* value, int unused)
{
    float f = *(float*)((char*)(int)value + 8) + DAT_00393980;
    if (!(f > *(float*)((char*)(int)value + 0xc))) {
        f = *(float*)((char*)(int)value + 0xc);
    }
    *(float*)((char*)(int)value + 0xc) = f;
    return;
}
