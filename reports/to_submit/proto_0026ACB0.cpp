// bin: proto
// va: 0x0026ACB0
// what: Appends an entry to a list whose entries are linked by offsets from a base address, and returns the list.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0026ACB0(int obj, int obj2, int obj3)
{
    int value;
    *(int*)((char*)obj2 + 4) = *(int*)((char*)obj + 4);
    *(int*)obj2 = 0;
    if (*(int*)obj == 0) {
        value = obj2 - obj3;
        *(int*)obj = value;
        *(int*)((char*)obj + 4) = value;
        return obj;
    }
    int value2 = *(int*)((char*)obj + 4);
    int value3 = obj2 - obj3;
    *(int*)((char*)obj3 + value2) = value3;
    *(int*)((char*)obj + 4) = value3;
    return obj;
}
