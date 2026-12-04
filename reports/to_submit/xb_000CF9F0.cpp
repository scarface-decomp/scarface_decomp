// bin: xb
// va: 0x000CF9F0
// what: Goes through up to the given number of the object's 16 numbers, writing each one larger than the current output slot there and moving on.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_000CF9F0(char* value, int unused, int obj, int value2)
{
    int result = obj;
    int index = 0;
    int cursor = (int)value + 16;
    int count = 2;
    do {
        if (index < value2) {
            if (*(float*)((char*)cursor - 4) > *(float*)result) {
                *(int*)result = *(int*)((char*)cursor - 4);
                result += 4;
            }
            ++index;
            if (index < value2) {
                if (*(float*)cursor > *(float*)result) {
                    *(int*)result = *(int*)cursor;
                    result += 4;
                }
                ++index;
                if (index < value2) {
                    if (*(float*)((char*)cursor + 4) > *(float*)result) {
                        *(int*)result = *(int*)((char*)cursor + 4);
                        result += 4;
                    }
                    ++index;
                    if (index < value2) {
                        if (*(float*)((char*)cursor + 8) > *(float*)result) {
                            *(int*)result = *(int*)((char*)cursor + 8);
                            result += 4;
                        }
                        ++index;
                        if (index < value2) {
                            if (*(float*)((char*)cursor + 0xc) > *(float*)result) {
                                *(int*)result = *(int*)((char*)cursor + 0xc);
                                result += 4;
                            }
                            ++index;
                            if (index < value2) {
                                if (*(float*)((char*)cursor + 0x10) > *(float*)result) {
                                    *(int*)result = *(int*)((char*)cursor + 0x10);
                                    result += 4;
                                }
                                ++index;
                                if (index < value2) {
                                    if (*(float*)((char*)cursor + 0x14) > *(float*)result) {
                                        *(int*)result = *(int*)((char*)cursor + 0x14);
                                        result += 4;
                                    }
                                    ++index;
                                    if (index < value2) {
                                        if (*(float*)((char*)cursor + 0x18) > *(float*)result) {
                                            *(int*)result = *(int*)((char*)cursor + 0x18);
                                            result += 4;
                                        }
                                        ++index;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        cursor += 32;
        --count;
    } while (count != 0);
    return result;
}
