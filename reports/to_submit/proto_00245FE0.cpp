// bin: proto
// va: 0x00245FE0
// what: Unpacks a rotation stored as four 16-bit numbers into four floats.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0042BCC8;

extern "C" int __fastcall sub_00245FE0(char* value, int unused, int obj)
{
    int value2 = *(short*)(int)value;
    int result = obj;
    *(float*)result = value2 * DAT_0042BCC8;
    obj = *(short*)((char*)(int)value + 2);
    *(float*)((char*)result + 4) = obj * DAT_0042BCC8;
    obj = *(short*)((char*)(int)value + 4);
    *(float*)((char*)result + 8) = obj * DAT_0042BCC8;
    obj = *(short*)((char*)(int)value + 6);
    *(float*)((char*)result + 0xc) = obj * DAT_0042BCC8;
    return result;
}
