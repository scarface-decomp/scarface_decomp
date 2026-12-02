// bin: xb
// va: 0x002D08D0
// what: Resets four numbers on every entry of one list to 1 or 0, then updates every entry of a second list.
// tool: c2scope il2c_lift + tidy64 (programs, no AI), run by Claude Opus 5.5

struct C_002d06d0 { int sub_002D06D0(unsigned int); };

extern "C" int __fastcall sub_002D08D0(char* value, int unused, int value2)
{
    int ptr;
    int result = *(int*)((char*)(int)value + 0x28);
    if (result != 0) {
        do {
            ptr = *(int*)((char*)result + 0x10);
            do {
                if (*(int*)((char*)ptr + 0x48) != 0) {
                    if ((unsigned int)*(int*)((char*)result + 0x2c) <= 0) {
                        *(int*)((char*)result + 0x1c) = 0;
                        *(int*)((char*)result + 0x24) = 0;
                        *(int*)((char*)result + 0x28) = 0;
                        break;
                    }
                }
                *(int*)((char*)result + 0x1c) = 1065353216;
                *(int*)((char*)result + 0x24) = 1065353216;
                *(int*)((char*)result + 0x28) = 1065353216;
            } while (0);
            *(int*)((char*)result + 0x20) = 1065353216;
            result = *(int*)result;
        } while (result != 0);
    }
    int ptr2 = *(int*)((char*)(int)value + 0x30);
    if (ptr2 != 0) {
        do {
            result = (int)((C_002d06d0*)(ptr2 + -28))->sub_002D06D0((unsigned int)value2);
            ptr2 = *(int*)ptr2;
        } while (ptr2 != 0);
    }
    return result;
}
