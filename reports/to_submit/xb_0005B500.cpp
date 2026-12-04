// bin: xb
// va: 0x0005B500
// what: For a slot index below 8, shuts down and frees its linked object, clears it, and clears the slot's flag.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0005a680 { void sub_0005A680(); };
extern "C" int __cdecl sub_0005A860(...);

extern "C" int __fastcall sub_0005B500(char* value, int unused, int value2)
{
    int ptr;
    int ptr2;
    int result = value2;
    if ((unsigned int)result < 8) {
        result <<= 5;
        ptr = result + (int)value;
        ptr2 = *(int*)((char*)ptr + 4);
        if (ptr2 != 0) {
            ((C_0005a680*)ptr2)->sub_0005A680();
            result = (int)sub_0005A860((unsigned int)*(int*)((char*)ptr + 4));
            *(int*)((char*)ptr + 4) = 0;
        }
        *(unsigned char*)((char*)ptr + 0x19) = 0;
    }
    return result;
}
