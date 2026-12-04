// bin: proto
// va: 0x00146E00
// what: When the object has a linked entry, works out a 3-float vector from the character's position and stores it at +0x6C.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00146b40 { int sub_00146B40(unsigned int, unsigned int, unsigned int); };
struct C_00148620 { void sub_00148620(unsigned int); };

extern "C" int __fastcall sub_00146E00(char* value, int unused, int obj)
{
    int v_l24[3];
    int v_l12[3];
    int ptr2;
    ((C_00148620*)obj)->sub_00148620((unsigned int)(int)&v_l24);
    int result = *(int*)((char*)(int)value + 0x90);
    int ptr = (int)value + 144;
    if (result != 0) {
        ptr2 = (int)((C_00146b40*)ptr)->sub_00146B40((unsigned int)(int)&v_l12, (unsigned int)(obj + 48), (unsigned int)(int)&v_l24);
        *(int*)((char*)(int)value + 0x6c) = *(int*)ptr2;
        *(int*)((char*)(int)value + 0x70) = *(int*)((char*)ptr2 + 4);
        result = *(int*)((char*)ptr2 + 8);
        *(int*)((char*)(int)value + 0x74) = result;
    }
    return result;
}
