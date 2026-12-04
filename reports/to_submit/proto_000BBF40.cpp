// bin: proto
// va: 0x000BBF40
// what: Releases the object held at +0xf8 and clears the field.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00201A80(...);

extern "C" int __fastcall sub_000BBF40(char* value, int unused)
{
    int result = *(int*)((char*)(int)value + 0xf8);
    if (result != 0) {
        result = (int)sub_00201A80((unsigned int)result);
        *(int*)((char*)(int)value + 0xf8) = 0;
    }
    return result;
}
