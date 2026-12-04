// bin: proto
// va: 0x000B8980
// what: Clears a field when every entry of the linked list has its first flag set.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000b7d70 { int sub_000B7D70(unsigned int); };
struct C_00205320 { int sub_00205320(); };

extern "C" void __fastcall sub_000B8980(char* value, int unused)
{
    int ptr2;
    int ptr = *(int*)((char*)(int)value + 0x5c);
    unsigned char flag = 1;
    int index = 0;
    int value2 = (int)((C_00205320*)ptr)->sub_00205320();
    if (value2 > 0) {
        do {
            do {
                if (flag != 0) {
                    if ((unsigned char)(int)((C_000b7d70*)*(int*)((char*)(int)value + 0x5c))->sub_000B7D70((unsigned int)index) != 0) {
                        flag = 1;
                        break;
                    }
                }
                flag = 0;
            } while (0);
            ptr2 = *(int*)((char*)(int)value + 0x5c);
            ++index;
            value2 = (int)((C_00205320*)ptr2)->sub_00205320();
        } while (index < value2);
        if (flag == 0) {
            return;
        }
    }
    *(int*)((char*)(int)value + 0x60) = 0;
    return;
}
