// bin: xb
// va: 0x0016FE30
// what: Returns 1 when the third and fourth numbers of the object are both zero, else 0.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0016FE30(char* value, int unused)
{
    if (!(*(float*)((char*)(int)value + 8) != (float)0)) {
        if (!(*(float*)((char*)(int)value + 0xc) != (float)0)) {
            return 1;
        }
    }
    return 0;
}
