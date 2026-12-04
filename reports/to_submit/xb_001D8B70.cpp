// bin: xb
// va: 0x001D8B70
// what: Adds the name key of the given text to the object's list of names, unless the text is empty.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00243FA0(...);

extern "C" int __cdecl sub_001D8B70(int obj, int obj2)
{
    int value;
    int value2;
    int ptr;
    int result = obj2;
    if (result != 0) {
        if (*(unsigned char*)result != 0) {
            value = (int)sub_00243FA0((unsigned int)result, (unsigned int)0);
            value2 = *(int*)((char*)obj + 0x204);
            *(int*)((char*)obj + value2 * 4 + 500) = value;
            ptr = *(int*)((char*)obj + 0x204);
            result = ptr + 1;
            *(int*)((char*)obj + 0x204) = result;
        }
    }
    return result;
}
