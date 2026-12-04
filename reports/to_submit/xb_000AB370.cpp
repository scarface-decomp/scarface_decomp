// bin: xb
// va: 0x000AB370
// what: Copies a 3D vector from one of two linked parts chosen by a flag, returning true when one was found.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_000AB370(char* value, int unused, int obj)
{
    unsigned char flag;
    int ptr2;
    int ptr3;
    int ptr4;
    int ptr = *(int*)((char*)(int)value + 0xc);
    bool result = false;
    if (ptr != 0) {
        flag = *(unsigned char*)((char*)(int)value + 0x5ba);
        do {
            if (flag == 0) {
                ptr2 = *(int*)((char*)ptr + 0xc);
                if (ptr2 != 0) {
                    ptr3 = ptr2;
                    break;
                }
            }
            ptr3 = *(int*)((char*)ptr + 8);
        } while (0);
        if (ptr3 != 0) {
            ptr4 = *(int*)((char*)ptr3 + 0xc);
            if (ptr4 != 0) {
                *(int*)obj = *(int*)((char*)ptr4 + 8);
                *(int*)((char*)obj + 4) = *(int*)((char*)ptr4 + 0xc);
                *(int*)((char*)obj + 8) = *(int*)((char*)ptr4 + 0x10);
                result = true;
            }
        }
    }
    return result;
}
