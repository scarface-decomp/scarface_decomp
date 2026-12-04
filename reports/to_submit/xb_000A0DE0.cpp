// bin: xb
// va: 0x000A0DE0
// what: Refreshes several of the object's parts from its owner's current values.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0009e840 { int sub_0009E840(); };
struct C_000ab100 { int sub_000AB100(); };
struct C_000ab280 { int sub_000AB280(); };
struct C_000b5a10 { int sub_000B5A10(unsigned int, unsigned int, unsigned int); };
struct C_000b8910 { void sub_000B8910(unsigned int); };
struct C_000b89a0 { void sub_000B89A0(unsigned int); };
struct C_000d7830 { void sub_000D7830(unsigned int); };
struct C_001de0e0 { int sub_001DE0E0(); };

extern "C" void __fastcall sub_000A0DE0(char* value, int unused)
{
    int ptr2;
    int ptr3;
    int ptr4;
    int value2;
    int ptr5;
    int value3;
    int value4;
    int value5;
    int value6;
    int ptr6;
    int value7;
    int ptr7;
    int ptr = *(int*)(int)value;
    if (ptr != 0) {
        ptr2 = (int)((C_000ab280*)ptr)->sub_000AB280();
        if (ptr2 != 0) {
            ((C_000d7830*)((int)value + 180))->sub_000D7830((unsigned int)*(int*)((char*)ptr2 + 0x18));
        }
        ptr3 = *(int*)(int)value;
        ptr4 = (int)value + 92;
        ((C_000b8910*)ptr4)->sub_000B8910((unsigned int)(int)((C_001de0e0*)ptr3)->sub_001DE0E0());
        ((C_000b89a0*)ptr4)->sub_000B89A0((unsigned int)1);
        value2 = (int)((C_000ab100*)*(int*)(int)value)->sub_000AB100();
        ptr5 = *(int*)((char*)(int)value + 4);
        value3 = -1;
        value4 = 0;
        value5 = value2;
        value6 = value3;
        if (ptr5 != 0) {
            ptr6 = *(int*)ptr5;
            if (ptr6 != 0) {
                value7 = *(int*)((char*)ptr6 + 4);
                value3 = *(int*)ptr6;
                value6 = value7;
            }
            ptr7 = (int)((C_0009e840*)ptr5)->sub_0009E840();
            if (ptr7 != 0) {
                value4 = *(int*)((char*)ptr7 + 0x18);
            }
        }
        ((C_000b5a10*)((int)value + 188))->sub_000B5A10((unsigned int)value4, (unsigned int)value5, (unsigned int)value3);
        ((C_000b5a10*)((int)value + 240))->sub_000B5A10((unsigned int)value4, (unsigned int)value5, (unsigned int)value6);
    }
    return;
}
