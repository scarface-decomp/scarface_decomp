// bin: xb
// va: 0x002D3430
// what: Removes the given entry from a singly linked list, updating the list's last entry when needed.
// tool: c2scope il2c_lift + tidy64 (programs, no AI), run by Claude Opus 5.5

extern "C" int __fastcall sub_002D3430(char* value, int unused, int obj)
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
