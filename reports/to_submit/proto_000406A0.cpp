// bin: proto
// va: 0x000406A0
// what: Adds the given item to the object's collection for its kind (0 to 4); for kind 4 a new wrapper is made for each of its parts.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual int Unk_00();
};
struct VObject2 {
    virtual int Unk_00();
};

extern "C" int __cdecl sub_00011D70(...);
extern "C" int __cdecl sub_00025120(...);
struct C_0003fc00 { int sub_0003FC00(unsigned int, unsigned int); };

extern "C" int __fastcall sub_000406A0(char* value, int unused, int obj, int value2)
{
    int value3;
    int ptr;
    int value4;
    int ptr2;
    int index;
    int ptr3;
    int ptr4;
    int value5;
    int value6;
    int ptr5;
    int result = value2;
    switch ((unsigned int)result) {
      case 0:
        return (int)sub_00011D70((unsigned int)((int)value + 32), (unsigned int)obj);
      case 1:
        return (int)sub_00011D70((unsigned int)((int)value + 36), (unsigned int)obj);
      case 2:
        value3 = *(int*)((char*)(int)value + 8);
        ptr = *(int*)((char*)(int)value + 4);
        if ((unsigned int)ptr < (unsigned int)value3) {
            *(int*)((char*)(int)value + 4) = ptr + 4;
            if (ptr != 0) {
                *(int*)ptr = obj;
            }
        }
        return ((VObject*)obj)->Unk_00();
      case 3:
        value4 = *(int*)((char*)(int)value + 0x18);
        ptr2 = *(int*)((char*)(int)value + 0x14);
        if ((unsigned int)ptr2 < (unsigned int)value4) {
            *(int*)((char*)(int)value + 0x14) = ptr2 + 4;
            if (ptr2 != 0) {
                *(int*)ptr2 = obj;
            }
        }
        return ((VObject2*)obj)->Unk_00();
      case 4:
        result = *(int*)((char*)obj + 0x10);
        index = 0;
        if (result > 0) {
            do {
                if (index < *(int*)((char*)obj + 0xc)) {
                    ptr3 = *(int*)((char*)*(int*)((char*)obj + 0x14) + index * 4);
                } else {
                    ptr3 = 0;
                }
                ptr4 = (int)sub_00025120((unsigned int)108);
                if (ptr4 != 0) {
                    value5 = *(int*)((char*)ptr3 + 8);
                    value6 = (int)((C_0003fc00*)ptr4)->sub_0003FC00((unsigned int)value5, (unsigned int)ptr3);
                } else {
                    value6 = 0;
                }
                ptr5 = *(int*)((char*)(int)value + 0x4c);
                if ((unsigned int)ptr5 < (unsigned int)*(int*)((char*)(int)value + 0x50)) {
                    *(int*)((char*)(int)value + 0x4c) = ptr5 + 4;
                    if (ptr5 != 0) {
                        *(int*)ptr5 = value6;
                    }
                }
                result = *(int*)((char*)obj + 0x10);
                ++index;
            } while (index < result);
        }
    }
    return result;
}
