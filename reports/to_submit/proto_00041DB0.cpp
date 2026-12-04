// bin: proto
// va: 0x00041DB0
// what: Returns a number from the current global item's attached object, or -1 when there is none or its flag is clear.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0044A378;
struct C_0004cac0 { int sub_0004CAC0(); };
struct C_0021a340 { int sub_0021A340(); };

extern "C" int __cdecl sub_00041DB0(void)
{
    int ptr2;
    int ptr = DAT_0044A378;
    if (ptr != 0) {
        if ((*(unsigned char*)((char*)ptr + 0x7c) & 16) == 0) {
            return -1;
        }
        ptr2 = (int)((C_0004cac0*)ptr)->sub_0004CAC0();
        if (ptr2 != 0) {
            return (int)((C_0021a340*)ptr2)->sub_0021A340();
        }
    }
    return -1;
}
