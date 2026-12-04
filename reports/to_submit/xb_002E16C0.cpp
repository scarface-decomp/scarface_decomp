// bin: xb
// va: 0x002E16C0
// what: Joins tokens read by the parser into its text buffer until an empty one comes, and returns the start of the joined text.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002E1370(...);

extern "C" int __cdecl sub_002E16C0(int obj)
{
    int cursor2;
    unsigned char flag;
    int value;
    int result = *(int*)((char*)obj + 0x2004);
    *(unsigned char*)result = 0;
    int cursor = result;
    int ptr = (int)sub_002E1370((unsigned int)obj);
    if (*(unsigned char*)ptr != 0) {
        do {
            *(int*)((char*)obj + 0x2004) = cursor;
            cursor2 = ptr;
            flag = *(unsigned char*)ptr;
            if (flag != 0) {
                do {
                    *(unsigned char*)cursor = flag;
                    value = *(int*)((char*)obj + 0x2004);
                    ++cursor2;
                    ++cursor;
                    *(int*)((char*)obj + 0x2004) = value + 1;
                    flag = *(unsigned char*)cursor2;
                } while (flag != 0);
            }
            ptr = (int)sub_002E1370((unsigned int)obj);
        } while (*(unsigned char*)ptr != 0);
    }
    *(unsigned char*)cursor = 0;
    *(int*)((char*)obj + 0x2004) = *(int*)((char*)obj + 0x2004) + 1;
    return result;
}
