// bin: proto
// va: 0x00050F30
// what: Shuts down and frees the item in one of the object's eight slots, when the slot number is valid, and clears the slot's flag.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000500d0 { void sub_000500D0(); };
extern "C" int __cdecl sub_000502C0(...);

extern "C" int __fastcall sub_00050F30(char* value, int unused, int value2)
{
    int ptr;
    int ptr2;
    int result = value2;
    if ((unsigned int)result < 8) {
        result <<= 5;
        ptr = result + (int)value;
        ptr2 = *(int*)((char*)ptr + 4);
        if (ptr2 != 0) {
            ((C_000500d0*)ptr2)->sub_000500D0();
            result = (int)sub_000502C0((unsigned int)*(int*)((char*)ptr + 4));
            *(int*)((char*)ptr + 4) = 0;
        }
        *(unsigned char*)((char*)ptr + 0x19) = 0;
    }
    return result;
}
