// bin: proto
// va: 0x000AB540
// what: Returns true when the object's two main pointers are set and at least one of its slots is filled.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_000AB540(char* value, int unused)
{
    int value2;
    bool result;
    int index;
    int cursor;
    if (*(int*)(int)value != 0) {
        if (*(int*)((char*)(int)value + 4) != 0) {
            value2 = *(int*)((char*)(int)value + 0x1c);
            do {
                if (value2 == 0) {
                    value2 = *(int*)((char*)(int)value + 0x24);
                    if (value2 == 0) {
                        value2 = *(int*)((char*)(int)value + 0x2c);
                        if (value2 == 0) {
                            value2 = *(int*)((char*)(int)value + 0x34);
                            if (value2 == 0) {
                                value2 = *(int*)((char*)(int)value + 0x3c);
                                if (value2 == 0) {
                                    value2 = *(int*)((char*)(int)value + 0x44);
                                    if (value2 == 0) {
                                        value2 = *(int*)((char*)(int)value + 0x4c);
                                        if (value2 == 0) {
                                            result = false;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                result = true;
            } while (0);
            index = 0;
            cursor = (int)value + 12;
            do {
                if (result != 0) {
                    return result;
                }
                result = *(int*)cursor != 0;
                ++index;
                cursor += 8;
            } while (index < 2);
            return result;
        }
    }
    result = false;
    return result;
}
