// bin: proto
// va: 0x0008BCA0
// what: Adds to the output list every box from the object's list that overlaps the given 2D box.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __fastcall sub_0008BCA0(char* value, int unused, int obj, int obj2)
{
    int ptr;
    int value2 = *(int*)((char*)(int)value + 4);
    int cursor = *(int*)(int)value;
    if (cursor != value2) {
        do {
            ptr = *(int*)cursor;
            if (*(float*)((char*)obj + 0xc) >= *(float*)ptr) {
                if (*(float*)((char*)ptr + 4) >= *(float*)obj) {
                    if (*(float*)((char*)obj + 0x14) >= *(float*)((char*)ptr + 8)) {
                        if (*(float*)((char*)ptr + 0xc) >= *(float*)((char*)obj + 8)) {
                            ptr = *(int*)((char*)obj2 + 4);
                            if ((unsigned int)ptr < (unsigned int)*(int*)((char*)obj2 + 8)) {
                                *(int*)((char*)obj2 + 4) = ptr + 4;
                                if (ptr != 0) {
                                    *(int*)ptr = *(int*)cursor;
                                }
                            }
                        }
                    }
                }
            }
            cursor += 4;
        } while (cursor != value2);
    }
    return;
}
