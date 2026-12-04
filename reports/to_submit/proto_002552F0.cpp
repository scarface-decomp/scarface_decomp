// bin: proto
// va: 0x002552F0
// what: Calls the same routine on every non-null entry in the object's pointer list.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0024f490 { int sub_0024F490(); };

extern "C" void __fastcall sub_002552F0(char* value, int unused)
{
    int ptr;
    int ptr2;
    int value2 = (*(int*)((char*)(int)value + 0x10) - *(int*)((char*)(int)value + 0xc)) >> 2;
    int index = 0;
    if ((unsigned int)value2 > 0) {
        do {
            ptr = *(int*)((char*)(int)value + 0xc);
            ptr2 = *(int*)((char*)ptr + index * 4);
            if (ptr2 != 0) {
                ptr = (int)((C_0024f490*)ptr2)->sub_0024F490();
            }
            ++index;
        } while ((unsigned int)index < (unsigned int)value2);
    }
    return;
}
