// bin: xb
// va: 0x000C64F0
// what: Clears a value on the object when every entry of its linked table has its first flag bit set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000c58c0 { int sub_000C58C0(unsigned int); };
struct C_002d69f0 { int sub_002D69F0(); };

extern "C" void __fastcall sub_000C64F0(char* value, int unused)
{
    int ptr2;
    int ptr = *(int*)((char*)(int)value + 0x5c);
    unsigned char flag = 1;
    int index = 0;
    int value2 = (int)((C_002d69f0*)ptr)->sub_002D69F0();
    if (value2 > 0) {
        do {
            do {
                if (flag != 0) {
                    if ((unsigned char)(int)((C_000c58c0*)*(int*)((char*)(int)value + 0x5c))->sub_000C58C0((unsigned int)index) != 0) {
                        flag = 1;
                        break;
                    }
                }
                flag = 0;
            } while (0);
            ptr2 = *(int*)((char*)(int)value + 0x5c);
            ++index;
            value2 = (int)((C_002d69f0*)ptr2)->sub_002D69F0();
        } while (index < value2);
        if (flag == 0) {
            return;
        }
    }
    *(int*)((char*)(int)value + 0x60) = 0;
    return;
}
