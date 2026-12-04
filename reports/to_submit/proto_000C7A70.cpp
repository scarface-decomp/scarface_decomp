// bin: proto
// va: 0x000C7A70
// what: Makes sure the object's animation controller has a helper, creating one if needed, and passes it the given values and a looked-up item.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00024ab0 { void sub_00024AB0(unsigned int); };
struct C_00024ad0 { void sub_00024AD0(); };
extern "C" int __cdecl sub_00025120(...);
struct C_000cc530 { int sub_000CC530(unsigned int, unsigned int); };
struct C_000cc5b0 { int sub_000CC5B0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_000dc5c0 { int sub_000DC5C0(); };
struct C_00226f80 { void sub_00226F80(unsigned int); };
struct C_0022a440 { int sub_0022A440(unsigned int); };

extern "C" void __fastcall sub_000C7A70(char* value, int unused, int obj, int value2, int value3, int value4, int value5)
{
    int ptr2;
    int ptr3;
    int value6;
    int ptr4;
    int ptr5;
    int ptr6;
    int value7;
    int value8;
    int ptr = *(int*)((char*)(int)value + 0xc);
    if (ptr != 0) {
        *(unsigned char*)((char*)(int)value + 0x238) = (unsigned char)(*(unsigned char*)((char*)(int)value + 0x238) ^ ((unsigned char)(*(unsigned char*)((char*)(int)value + 0x238) ^ (unsigned char)value5) & 1));
        ptr2 = (int)((C_000dc5c0*)ptr)->sub_000DC5C0();
        if (ptr2 == 0) {
            ((C_00024ab0*)(int)&value5)->sub_00024AB0((unsigned int)1);
            ptr3 = (int)sub_00025120((unsigned int)28);
            if (ptr3 != 0) {
                value6 = *(int*)*(int*)((char*)(int)value + 0xc);
                ptr2 = (int)((C_000cc530*)ptr3)->sub_000CC530((unsigned int)(int)value, (unsigned int)value6);
            } else {
                ptr2 = 0;
            }
            ptr4 = *(int*)((char*)(int)value + 0xc);
            ((C_00226f80*)ptr4)->sub_00226F80((unsigned int)ptr2);
            ((C_00024ad0*)(int)&value5)->sub_00024AD0();
        }
        ptr5 = *(int*)*(int*)((char*)(int)value + 0xc);
        if (ptr5 != 0) {
            ptr6 = *(int*)((char*)ptr5 + 8);
            if (ptr6 != 0) {
                value7 = *(int*)obj;
                value8 = (int)((C_0022a440*)ptr6)->sub_0022A440((unsigned int)value7);
                ptr5 = (int)((C_000cc5b0*)ptr2)->sub_000CC5B0((unsigned int)value2, (unsigned int)value8, (unsigned int)value3, (unsigned int)value4);
            }
        }
    }
    return;
}
