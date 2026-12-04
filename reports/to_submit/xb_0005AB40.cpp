// bin: xb
// va: 0x0005AB40
// what: Shuts down and frees the object linked from the given slot of the object's table, then clears that slot.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0005a680 { void sub_0005A680(); };
extern "C" int __cdecl sub_0005A860(...);

extern "C" void __fastcall sub_0005AB40(char* value, int unused, int value2)
{
    int ptr = (value2 << 5) + (int)value;
    int ptr2 = *(int*)((char*)ptr + 4);
    if (ptr2 != 0) {
        ((C_0005a680*)ptr2)->sub_0005A680();
        sub_0005A860((unsigned int)*(int*)((char*)ptr + 4));
        *(int*)((char*)ptr + 4) = 0;
    }
    return;
}
