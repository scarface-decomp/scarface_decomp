// bin: proto
// va: 0x00050570
// what: Shuts down and frees the item in the given slot of the object's slot table, then clears the slot.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000500d0 { void sub_000500D0(); };
extern "C" int __cdecl sub_000502C0(...);

extern "C" void __fastcall sub_00050570(char* value, int unused, int value2)
{
    int ptr = (value2 << 5) + (int)value;
    int ptr2 = *(int*)((char*)ptr + 4);
    if (ptr2 != 0) {
        ((C_000500d0*)ptr2)->sub_000500D0();
        sub_000502C0((unsigned int)*(int*)((char*)ptr + 4));
        *(int*)((char*)ptr + 4) = 0;
    }
    return;
}
