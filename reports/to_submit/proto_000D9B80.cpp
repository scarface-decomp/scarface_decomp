// bin: proto
// va: 0x000D9B80
// what: Fills a buffer, allocated if none is given, with the given count of copies of a value as floats or integers by type, and stores the type and count.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00024ab0 { void sub_00024AB0(unsigned int); };
struct C_00024ad0 { int sub_00024AD0(); };
extern "C" int __cdecl sub_00025120(...);

extern "C" void __fastcall sub_000D9B80(char* value, int unused, int value2, int value3, int value4, int value5)
{
    int ptr;
    int ptr2;
    int value6;
    int value7;
    int value8;
    int value9;
    int value10;
    int value11;
    int value12;
    int index;
    float f;
    int value13;
    int ptr3;
    int ptr4;
    int ptr5;
    int ptr6;
    float f2;
    int ptr7;
    int ptr8;
    int value14;
    int value15;
    int value16;
    int index2;
    int value17;
    int ptr9;
    int ptr10;
    ptr = (int)value;
    ptr2 = (int)&value6;
    ((C_00024ab0*)ptr2)->sub_00024AB0((unsigned int)7);
    value7 = value2;
    value8 = value4;
    *(unsigned char*)((char*)ptr + 4) = (unsigned char)value7;
    switch ((unsigned int)value7) {
      case 1:
        value9 = value5;
        if (value9 == 0) {
            value10 = value8 << 2;
            value11 = value10;
            value9 = (int)sub_00025120((unsigned int)value11);
        }
        value12 = value3;
        *(int*)ptr = value9;
        index = 0;
        if (value8 >= 4) {
            f = (float)value12;
            value13 = value8 + -3;
            do {
                ptr3 = *(int*)ptr;
                *(float*)((char*)ptr3 + index * 4) = f;
                ptr4 = *(int*)ptr;
                *(float*)((char*)ptr4 + index * 4 + 4) = f;
                ptr5 = *(int*)ptr;
                *(float*)((char*)ptr5 + index * 4 + 8) = f;
                ptr6 = *(int*)ptr;
                *(float*)((char*)ptr6 + index * 4 + 12) = f;
                index = index + 4;
            } while (index < value13);
        }
        if (index >= value8) {
            break;
        }
        f2 = (float)value12;
        do {
            ptr7 = *(int*)ptr;
            *(float*)((char*)ptr7 + index * 4) = f2;
            index = index + 1;
        } while (index < value8);
        ptr8 = (int)&value6;
        *(unsigned char*)((char*)ptr + 5) = (unsigned char)value8;
        ((C_00024ad0*)ptr8)->sub_00024AD0();
        return;
      case 0:
        value14 = value5;
        if (value14 == 0) {
            value15 = value8 << 2;
            value16 = value15;
            value14 = (int)sub_00025120((unsigned int)value16);
        }
        *(int*)ptr = value14;
        index2 = 0;
        if (value8 > 0) {
            value17 = value3;
            do {
                ptr9 = *(int*)ptr;
                *(int*)((char*)ptr9 + index2 * 4) = value17;
                index2 = index2 + 1;
            } while (index2 < value8);
        }
    }
    ptr10 = (int)&value6;
    *(unsigned char*)((char*)ptr + 5) = (unsigned char)value8;
    ((C_00024ad0*)ptr10)->sub_00024AD0();
    return;
}
