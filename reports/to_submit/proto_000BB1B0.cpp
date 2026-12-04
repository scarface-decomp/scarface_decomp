// bin: proto
// va: 0x000BB1B0
// what: Clears five pointer fields, 28 bytes apart, in a global object and returns it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00459808;

extern "C" int __cdecl sub_000BB1B0(void)
{
    int result = DAT_00459808;
    if (*(int*)((char*)result + 0xc) != 0) {
        *(int*)((char*)result + 0xc) = 0;
    }
    if (*(int*)((char*)result + 0x28) != 0) {
        *(int*)((char*)result + 0x28) = 0;
    }
    if (*(int*)((char*)result + 0x44) != 0) {
        *(int*)((char*)result + 0x44) = 0;
    }
    if (*(int*)((char*)result + 0x60) != 0) {
        *(int*)((char*)result + 0x60) = 0;
    }
    if (*(int*)((char*)result + 0x7c) != 0) {
        *(int*)((char*)result + 0x7c) = 0;
    }
    return result;
}
