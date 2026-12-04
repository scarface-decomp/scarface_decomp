// bin: proto
// va: 0x000748F0
// what: Returns a value worked out from the object's current track entry when it is in state 3 or 5, and -1 otherwise.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00076180 { int sub_00076180(unsigned int); };
struct C_00298590 { void sub_00298590(); };
extern "C" int __cdecl sub_002987A0(...);
extern "C" void __cdecl sub_00298910(...);

extern "C" int __fastcall sub_000748F0(char* value, int unused)
{
    int value2;
    int value3;
    int value4;
    int ptr = *(int*)((char*)(int)value + 0x8c);
    int ptr2 = (int)((C_00076180*)ptr)->sub_00076180((unsigned int)0);
    int ptr3 = ptr2;
    if (ptr3 != 0) {
        ((C_00298590*)(int)&value2)->sub_00298590();
        sub_00298910((unsigned int)(ptr3 + 32), (unsigned int)(int)&value2);
        ptr2 = *(int*)((char*)ptr3 + 8);
        if (ptr2 == 3) {
            value3 = *(int*)((char*)ptr3 + 0x18);
            return (int)sub_002987A0((unsigned int)(int)&value2, (unsigned int)value3);
        }
        if (ptr2 == 5) {
            value4 = *(int*)((char*)ptr3 + 0x24);
            return (int)sub_002987A0((unsigned int)(int)&value2, (unsigned int)value4);
        }
    }
    return ptr2 | -1;
}
