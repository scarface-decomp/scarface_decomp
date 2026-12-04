// bin: proto
// va: 0x00299C20
// what: Changes every forward slash in the given path string into a backslash.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00290c80 { int sub_00290C80(); };
struct C_00290d90 { int sub_00290D90(); };

extern "C" int __cdecl sub_00299C20(int obj)
{
    int cursor;
    unsigned char flag;
    if ((unsigned int)(int)((C_00290c80*)obj)->sub_00290C80() > 0) {
        cursor = (int)((C_00290d90*)obj)->sub_00290D90();
        if (*(unsigned char*)cursor != 0) {
            do {
                if (*(unsigned char*)cursor == 47) {
                    *(unsigned char*)cursor = 92;
                }
                flag = *(unsigned char*)((char*)cursor + 1);
                ++cursor;
            } while (flag != 0);
        }
    }
    return obj;
}
