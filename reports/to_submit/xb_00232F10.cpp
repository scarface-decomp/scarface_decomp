// bin: xb
// va: 0x00232F10
// what: Stores the given object's value and a default float into a global object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D580;
extern "C" int DAT_00492910;

extern "C" int __cdecl sub_00232F10(int obj)
{
    int result = *(int*)((char*)obj + 8);
    int ptr = DAT_00492910;
    *(float*)((char*)ptr + 0x28) = DAT_0039D580;
    *(int*)((char*)ptr + 0x24) = result;
    return result;
}
