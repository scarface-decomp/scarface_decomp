// bin: proto
// va: 0x00084D40
// what: Searches a list of pointers for the first entry whose name compares equal to the given one and returns its position, or the list end.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002CB041(...);

extern "C" int __cdecl sub_00084D40(int obj, int value)
{
    int value3;
    int result = *(int*)obj;
    int value2 = *(int*)((char*)obj + 4);
    if (result != value2) {
        do {
            value3 = *(int*)*(int*)result;
            if ((int)sub_002CB041((unsigned int)value3, (unsigned int)value) == 0) {
                return result;
            }
            result += 4;
        } while (result != value2);
    }
    return *(int*)((char*)obj + 4);
}
