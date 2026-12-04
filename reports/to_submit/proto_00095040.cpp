// bin: proto
// va: 0x00095040
// what: Refreshes the object's sub-parts from its main linked object, including memory segments and two parts given indices from a second linked object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00084da0 { int sub_00084DA0(); };
struct C_00092a70 { int sub_00092A70(); };
struct C_0009f0a0 { int sub_0009F0A0(); };
struct C_0009f170 { int sub_0009F170(); };
struct C_000a8400 { int sub_000A8400(unsigned int, unsigned int, unsigned int); };
struct C_000ab1d0 { void sub_000AB1D0(unsigned int); };
struct C_000ab260 { void sub_000AB260(unsigned int); };
struct C_001035e0 { void sub_001035E0(unsigned int); };

extern "C" void __fastcall sub_00095040(char* value, int unused)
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
        ptr2 = (int)((C_0009f170*)ptr)->sub_0009F170();
        if (ptr2 != 0) {
            ((C_001035e0*)((int)value + 180))->sub_001035E0((unsigned int)*(int*)((char*)ptr2 + 0x18));
        }
        ptr3 = *(int*)(int)value;
        ptr4 = (int)value + 92;
        ((C_000ab1d0*)ptr4)->sub_000AB1D0((unsigned int)(int)((C_00084da0*)ptr3)->sub_00084DA0());
        ((C_000ab260*)ptr4)->sub_000AB260((unsigned int)1);
        value2 = (int)((C_0009f0a0*)*(int*)(int)value)->sub_0009F0A0();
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
            ptr7 = (int)((C_00092a70*)ptr5)->sub_00092A70();
            if (ptr7 != 0) {
                value4 = *(int*)((char*)ptr7 + 0x18);
            }
        }
        ((C_000a8400*)((int)value + 188))->sub_000A8400((unsigned int)value4, (unsigned int)value5, (unsigned int)value3);
        ((C_000a8400*)((int)value + 240))->sub_000A8400((unsigned int)value4, (unsigned int)value5, (unsigned int)value6);
    }
    return;
}
