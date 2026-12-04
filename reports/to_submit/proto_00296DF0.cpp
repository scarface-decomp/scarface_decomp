// bin: proto
// va: 0x00296DF0
// what: Removes the given node from a singly linked list, updating the list's head or tail as needed.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00296DF0(char* value, int unused, int obj)
{
    int result;
    int ptr = *(int*)(int)value;
    int ptr2 = 0;
    int value2 = 0;
    do {
        if (ptr != obj) {
            do {
                ptr2 = ptr;
                ptr = *(int*)ptr;
            } while (ptr != obj);
            if (ptr2 != 0) {
                break;
            }
        }
        result = *(int*)obj;
        *(int*)(int)value = result;
        value2 = 1;
        break;
    } while (0);
    if (value2 == 0) {
        result = *(int*)obj;
        *(int*)ptr2 = result;
    }
    if (*(int*)obj == 0) {
        *(int*)((char*)(int)value + 4) = ptr2;
    }
    return result;
}
