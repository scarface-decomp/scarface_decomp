// bin: proto
// va: 0x00118000
// what: Starts a new AI command sequence from a 64-byte description, aborting the current one if needed, and returns the updated sequence count.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00113870 { void sub_00113870(); };
struct C_00116400 { int sub_00116400(); };
struct C_00117f30 { int sub_00117F30(); };
extern "C" int __cdecl sub_0023F080(...);

extern "C" int __fastcall sub_00118000(char* value, int unused, int value2)
{
    int v_l64[16];
    unsigned char flag;
    sub_0023F080((unsigned int)(int)&v_l64, (unsigned int)value2, (unsigned int)64);
    if (*(unsigned char*)((char*)(int)value + 0x5c5) == 0) {
        flag = *(unsigned char*)((char*)(int)value + 0x5c6);
        if (flag != 0) {
            ((C_00117f30*)(int)value)->sub_00117F30();
            flag = *(unsigned char*)((char*)(int)value + 0x5c9);
            if (flag != 0) {
                flag = *(unsigned char*)((char*)(int)value + 0x5cd);
                if (flag == 0) {
                    *(int*)&flag = (int)((C_00116400*)(int)value)->sub_00116400();
                }
            }
        }
        if (*(unsigned char*)((char*)(int)value + 0x5ce) != 0) {
            *(unsigned char*)((char*)(int)value + 0x5ce) = 0;
        }
        sub_0023F080((unsigned int)((int)value + 36), (unsigned int)(int)&v_l64, (unsigned int)64);
        ((C_00113870*)(int)value)->sub_00113870();
        *(int*)((char*)(int)value + 0x5b8) += 1;
        *(unsigned char*)((char*)(int)value + 0x5c5) = 1;
    }
    return *(int*)((char*)(int)value + 0x5b8);
}
