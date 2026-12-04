// bin: proto
// va: 0x00262570
// what: Returns true when the given value is exactly 256.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __stdcall sub_00262570(int value)
{
    bool result = value == 256;
    return result;
}
