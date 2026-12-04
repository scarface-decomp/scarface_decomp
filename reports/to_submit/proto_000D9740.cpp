// bin: proto
// va: 0x000D9740
// what: Runs a cleanup on every entry of the object's two lists, then frees their nodes and clears both lists.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000d9490 { void sub_000D9490(unsigned int); };
struct C_000d9690 { void sub_000D9690(unsigned int); };
struct C_001fee30 { int sub_001FEE30(); };
extern "C" void __cdecl sub_00201990(...);

extern "C" int __fastcall sub_000D9740(char* value, int unused)
{
    int ptr2;
    int ptr3;
    int ptr4;
    int ptr5;
    int value2;
    int ptr6;
    int ptr7;
    int ptr8;
    int value3;
    int ptr = *(int*)((char*)(int)value + 8);
    if ((unsigned int)*(int*)((char*)ptr + 8) > 0) {
        ptr2 = *(int*)ptr;
        if (ptr2 != 0) {
            do {
                ptr3 = ptr2 + 8;
                ((C_000d9490*)(int)value)->sub_000D9490((unsigned int)ptr3);
                *(int*)ptr3 = 0;
                ptr2 = *(int*)ptr2;
            } while (ptr2 != 0);
        }
        ptr4 = *(int*)((char*)(int)value + 8);
        ptr5 = *(int*)ptr4;
        if (ptr5 != 0) {
            do {
                value2 = ptr5;
                ptr5 = *(int*)ptr5;
                sub_00201990((unsigned int)7, (unsigned int)value2);
            } while (ptr5 != 0);
        }
        ((C_001fee30*)ptr4)->sub_001FEE30();
    }
    int result = *(int*)((char*)(int)value + 0xc);
    if ((unsigned int)*(int*)((char*)result + 8) > 0) {
        ptr6 = *(int*)result;
        if (ptr6 != 0) {
            do {
                ((C_000d9690*)(int)value)->sub_000D9690((unsigned int)*(int*)((char*)ptr6 + 8));
                ptr6 = *(int*)ptr6;
            } while (ptr6 != 0);
        }
        ptr7 = *(int*)((char*)(int)value + 0xc);
        ptr8 = *(int*)ptr7;
        if (ptr8 != 0) {
            do {
                value3 = ptr8;
                ptr8 = *(int*)ptr8;
                sub_00201990((unsigned int)1, (unsigned int)value3);
            } while (ptr8 != 0);
        }
        return (int)((C_001fee30*)ptr7)->sub_001FEE30();
    }
    return result;
}
