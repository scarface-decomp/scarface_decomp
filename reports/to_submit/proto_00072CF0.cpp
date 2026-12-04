// bin: proto
// va: 0x00072CF0
// what: Returns a value worked out from the given object's current track entry when it is in state 3, 0 in state 5, and -1 otherwise.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00076180 { int sub_00076180(unsigned int); };
struct C_00298590 { void sub_00298590(); };
extern "C" int __cdecl sub_002987A0(...);
extern "C" void __cdecl sub_00298910(...);

extern "C" int __cdecl sub_00072CF0(int obj)
{
    int ptr2;
    int ptr3;
    int value;
    int ptr = obj;
    if (ptr != 0) {
        ptr2 = *(int*)((char*)ptr + 0x2c);
        ptr = (int)((C_00076180*)ptr2)->sub_00076180((unsigned int)0);
        ptr3 = ptr;
        if (ptr3 != 0) {
            ptr = *(int*)((char*)ptr3 + 8);
            if (ptr == 3) {
                ((C_00298590*)(int)&obj)->sub_00298590();
                sub_00298910((unsigned int)(ptr3 + 32), (unsigned int)(int)&obj);
                ptr = *(int*)((char*)ptr3 + 0x18);
                if ((unsigned int)ptr > 0) {
                    value = *(int*)((char*)ptr3 + 0x24) - ptr;
                    return (int)sub_002987A0((unsigned int)(int)&obj, (unsigned int)value);
                }
            } else if (ptr == 5) {
                return 0;
            }
        }
    }
    return ptr | -1;
}
