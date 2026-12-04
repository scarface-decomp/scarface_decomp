// bin: xb
// va: 0x000D75D0
// what: Creates a shared small list on first use, empties it, and fills it with a fixed set of IDs chosen by the given number (0 to 7).
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048751C;
extern "C" int __cdecl sub_000275B0(...);
struct C_000d75a0 { void sub_000D75A0(unsigned int); };
extern "C" int __cdecl sub_00244450(...);

extern "C" int __cdecl sub_000D75D0(int value)
{
    int value2;
    int value3;
    int ptr;
    int value4;
    int ptr2;
    int value5;
    int ptr3;
    int value6;
    int ptr4;
    int value7;
    int ptr5;
    int value8;
    int ptr6;
    int value9;
    int ptr7;
    int value10;
    int ptr8;
    int value11;
    int ptr9;
    int value12;
    int ptr10;
    int value13;
    int ptr11;
    int value14;
    int ptr12;
    int value15;
    int ptr13;
    int value16;
    int ptr14;
    int value17;
    int ptr15;
    int value18;
    int ptr16;
    int value19;
    int ptr17;
    int value20;
    int ptr18;
    int value21;
    int ptr19;
    int value22;
    int ptr20;
    int value23;
    int ptr21;
    int result = DAT_0048751C;
    if (result == 0) {
        result = (int)sub_000275B0((unsigned int)16, (unsigned int)10);
        if (result != 0) {
            value2 = (int)sub_00244450((unsigned int)10, (unsigned int)16);
            *(int*)result = value2;
            if (value2 != 0) {
                *(int*)((char*)result + 4) = value2;
                *(int*)((char*)result + 8) = value2 + 16;
            } else {
                *(int*)((char*)result + 4) = 0;
                *(int*)((char*)result + 8) = 0;
            }
        } else {
            result = 0;
        }
        DAT_0048751C = result;
    }
    *(int*)((char*)result + 4) = *(int*)result;
    switch ((unsigned int)value) {
      case 0:
        value3 = (int)&value;
        ptr = result;
        value = 13;
        ((C_000d75a0*)ptr)->sub_000D75A0((unsigned int)value3);
        return result;
      case 1:
        value4 = (int)&value;
        ptr2 = result;
        value = 12;
        ((C_000d75a0*)ptr2)->sub_000D75A0((unsigned int)value4);
        return result;
      case 2:
        value5 = (int)&value;
        ptr3 = result;
        value = 15;
        ((C_000d75a0*)ptr3)->sub_000D75A0((unsigned int)value5);
        value6 = (int)&value;
        ptr4 = result;
        value = 16;
        ((C_000d75a0*)ptr4)->sub_000D75A0((unsigned int)value6);
        value7 = (int)&value;
        ptr5 = result;
        value = 17;
        ((C_000d75a0*)ptr5)->sub_000D75A0((unsigned int)value7);
        value8 = (int)&value;
        ptr6 = result;
        value = 18;
        ((C_000d75a0*)ptr6)->sub_000D75A0((unsigned int)value8);
        return result;
      case 3:
        value9 = (int)&value;
        ptr7 = result;
        value = 21;
        ((C_000d75a0*)ptr7)->sub_000D75A0((unsigned int)value9);
        value10 = (int)&value;
        ptr8 = result;
        value = 22;
        ((C_000d75a0*)ptr8)->sub_000D75A0((unsigned int)value10);
        value11 = (int)&value;
        ptr9 = result;
        value = 23;
        ((C_000d75a0*)ptr9)->sub_000D75A0((unsigned int)value11);
        value12 = (int)&value;
        ptr10 = result;
        value = 24;
        ((C_000d75a0*)ptr10)->sub_000D75A0((unsigned int)value12);
        return result;
      case 4:
        value13 = (int)&value;
        ptr11 = result;
        value = 11;
        ((C_000d75a0*)ptr11)->sub_000D75A0((unsigned int)value13);
        value14 = (int)&value;
        ptr12 = result;
        value = 10;
        ((C_000d75a0*)ptr12)->sub_000D75A0((unsigned int)value14);
        value15 = (int)&value;
        ptr13 = result;
        value = 14;
        ((C_000d75a0*)ptr13)->sub_000D75A0((unsigned int)value15);
        value16 = (int)&value;
        ptr14 = result;
        value = 20;
        ((C_000d75a0*)ptr14)->sub_000D75A0((unsigned int)value16);
        return result;
      case 5:
        value17 = (int)&value;
        ptr15 = result;
        value = 3;
        ((C_000d75a0*)ptr15)->sub_000D75A0((unsigned int)value17);
        return result;
      case 6:
        value18 = (int)&value;
        ptr16 = result;
        value = 7;
        ((C_000d75a0*)ptr16)->sub_000D75A0((unsigned int)value18);
        value19 = (int)&value;
        ptr17 = result;
        value = 8;
        ((C_000d75a0*)ptr17)->sub_000D75A0((unsigned int)value19);
        value20 = (int)&value;
        ptr18 = result;
        value = 9;
        ((C_000d75a0*)ptr18)->sub_000D75A0((unsigned int)value20);
        return result;
      case 7:
        value21 = (int)&value;
        ptr19 = result;
        value = 4;
        ((C_000d75a0*)ptr19)->sub_000D75A0((unsigned int)value21);
        value22 = (int)&value;
        ptr20 = result;
        value = 5;
        ((C_000d75a0*)ptr20)->sub_000D75A0((unsigned int)value22);
        value23 = (int)&value;
        ptr21 = result;
        value = 6;
        ((C_000d75a0*)ptr21)->sub_000D75A0((unsigned int)value23);
    }
    return result;
}
