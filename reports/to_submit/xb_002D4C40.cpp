// bin: xb
// va: 0x002D4C40
// what: Replaces every forward slash in the string with a backslash, turning it into a Windows-style path.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002ce2a0 { int sub_002CE2A0(); };
struct C_002ce5b0 { int sub_002CE5B0(); };

extern "C" int __cdecl sub_002D4C40(int obj)
{
    int cursor;
    unsigned char flag;
    if ((unsigned int)(int)((C_002ce2a0*)obj)->sub_002CE2A0() > 0) {
        cursor = (int)((C_002ce5b0*)obj)->sub_002CE5B0();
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
