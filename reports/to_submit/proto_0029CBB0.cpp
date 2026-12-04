// bin: proto
// va: 0x0029CBB0
// what: Unlinks the given node from a doubly linked list, updating the list's head or tail as needed.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0029CBB0(char* value, int unused, int obj)
{
    int result;
    int ptr = *(int*)((char*)obj + 4);
    if (ptr == 0) {
        *(int*)(int)value = *(int*)obj;
    } else {
        *(int*)ptr = *(int*)obj;
    }
    int ptr2 = *(int*)obj;
    if (ptr2 == 0) {
        result = *(int*)((char*)obj + 4);
        *(int*)((char*)(int)value + 4) = result;
        return result;
    }
    *(int*)((char*)ptr2 + 4) = *(int*)((char*)obj + 4);
    return obj;
}
