// bin: proto
// va: 0x0018D310
// what: Stores a new float at +0x88 and marks the object as changed, unless the value is the same as before.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __fastcall sub_0018D310(char* value, int unused, float x)
{
    if (!(*(float*)((char*)(int)value + 0x88) == x)) {
        *(float*)((char*)(int)value + 0x88) = x;
        *(unsigned char*)((char*)(int)value + 0x84) = 1;
    }
    return;
}
