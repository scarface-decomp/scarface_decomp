// bin: xb
// va: 0x0029F050
// what: Creates the graphics context's five resource pools, each with four entries, and stores where each pool's data ends.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00027590(...);
struct C_0029ed60 { int sub_0029ED60(unsigned int); };
struct C_0029edf0 { int sub_0029EDF0(unsigned int); };
struct C_0029ee80 { int sub_0029EE80(unsigned int); };
struct C_0029ef30 { int sub_0029EF30(unsigned int); };
struct C_0029efc0 { int sub_0029EFC0(unsigned int); };

extern "C" int __fastcall sub_0029F050(char* value, int unused)
{
    int ptr2;
    int ptr3;
    int ptr5;
    int ptr6;
    int ptr8;
    int ptr9;
    int ptr11;
    int ptr12;
    int ptr14;
    int ptr15;
    int ptr = (int)sub_00027590((unsigned int)16);
    if (ptr != 0) {
        ptr2 = ptr;
        ptr3 = (int)((C_0029ed60*)ptr2)->sub_0029ED60((unsigned int)4);
    } else {
        ptr3 = 0;
    }
    *(int*)((char*)(int)value + 0x138) = ptr3;
    int value2 = *(int*)((char*)ptr3 + 8);
    int value3 = *(int*)((char*)ptr3 + 0xc);
    int value4 = value2 * 52;
    int value5 = value4 + value3;
    *(int*)((char*)(int)value + 0x14c) = value5;
    int ptr4 = (int)sub_00027590((unsigned int)16);
    if (ptr4 != 0) {
        ptr5 = ptr4;
        ptr6 = (int)((C_0029edf0*)ptr5)->sub_0029EDF0((unsigned int)4);
    } else {
        ptr6 = 0;
    }
    *(int*)((char*)(int)value + 0x13c) = ptr6;
    int value6 = *(int*)((char*)ptr6 + 8);
    int value7 = *(int*)((char*)ptr6 + 0xc);
    int value8 = value6 * 28;
    int value9 = value8 + value7;
    *(int*)((char*)(int)value + 0x150) = value9;
    int ptr7 = (int)sub_00027590((unsigned int)16);
    if (ptr7 != 0) {
        ptr8 = ptr7;
        ptr9 = (int)((C_0029ee80*)ptr8)->sub_0029EE80((unsigned int)4);
    } else {
        ptr9 = 0;
    }
    *(int*)((char*)(int)value + 0x140) = ptr9;
    int value10 = *(int*)((char*)ptr9 + 8);
    int value11 = *(int*)((char*)ptr9 + 0xc);
    int value12 = value10 * 1004;
    int value13 = value12 + value11;
    *(int*)((char*)(int)value + 0x154) = value13;
    int ptr10 = (int)sub_00027590((unsigned int)16);
    if (ptr10 != 0) {
        ptr11 = ptr10;
        ptr12 = (int)((C_0029ef30*)ptr11)->sub_0029EF30((unsigned int)4);
    } else {
        ptr12 = 0;
    }
    *(int*)((char*)(int)value + 0x144) = ptr12;
    int value14 = *(int*)((char*)ptr12 + 8);
    int value15 = *(int*)((char*)ptr12 + 0xc);
    int value16 = value14 << 2;
    int value17 = value14 + value16;
    int value18 = value17 << 2;
    int value19 = value15 + value18;
    *(int*)((char*)(int)value + 0x158) = value19;
    int ptr13 = (int)sub_00027590((unsigned int)16);
    if (ptr13 != 0) {
        ptr14 = ptr13;
        ptr15 = (int)((C_0029efc0*)ptr14)->sub_0029EFC0((unsigned int)4);
    } else {
        ptr15 = 0;
    }
    *(int*)((char*)(int)value + 0x148) = ptr15;
    int value20 = *(int*)((char*)ptr15 + 8);
    int result = *(int*)((char*)ptr15 + 0xc);
    int value21 = value20 << 3;
    int value22 = value20 + value21;
    int value23 = value22 << 2;
    int value24 = result + value23;
    *(int*)((char*)(int)value + 0x15c) = value24;
    return result;
}
