// bin: xb
// va: 0x000AB090
// what: Passes a flag to the object's two linked parts and stores it, clearing it when the first part is missing.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_000484A0(...);

extern "C" int __fastcall sub_000AB090(char* value, int unused, int value2)
{
    unsigned char flag;
    int value3 = *(int*)((char*)(int)value + 0x14);
    if (value3 != 0) {
        sub_000484A0((unsigned int)value3, (unsigned int)value2);
        flag = (unsigned char)value2;
    } else {
        flag = 0;
        *(unsigned char*)&value2 = flag;
    }
    int result = *(int*)((char*)(int)value + 0x18);
    if (result != 0) {
        result = (int)sub_000484A0((unsigned int)result, (unsigned int)value2);
    }
    *(unsigned char*)((char*)(int)value + 0x11) = flag;
    return result;
}
