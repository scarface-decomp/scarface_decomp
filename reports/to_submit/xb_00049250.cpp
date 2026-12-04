// bin: xb
// va: 0x00049250
// what: Returns a number read from a global object's linked part when a flag allows it, otherwise -1.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00475778;
struct C_000554d0 { int sub_000554D0(); };
struct C_00260d20 { int sub_00260D20(); };

extern "C" int __cdecl sub_00049250(void)
{
    int ptr2;
    int ptr = DAT_00475778;
    if (ptr != 0) {
        if ((*(unsigned char*)((char*)ptr + 0x80) & 16) == 0) {
            return -1;
        }
        ptr2 = (int)((C_000554d0*)ptr)->sub_000554D0();
        if (ptr2 != 0) {
            return (int)((C_00260d20*)ptr2)->sub_00260D20();
        }
    }
    return -1;
}
