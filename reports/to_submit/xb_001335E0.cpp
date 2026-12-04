// bin: xb
// va: 0x001335E0
// what: AI command sequencer: queues a new 64-byte command, aborting the current one first if needed, and returns the new command count.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0012f790 { void sub_0012F790(); };
struct C_00131b60 { int sub_00131B60(); };
struct C_00133510 { int sub_00133510(); };
extern "C" int __cdecl sub_00283A70(...);

extern "C" int __fastcall sub_001335E0(char* value, int unused, int value2)
{
    int v_l64[16];
    unsigned char flag;
    sub_00283A70((unsigned int)(int)&v_l64, (unsigned int)value2, (unsigned int)64);
    if (*(unsigned char*)((char*)(int)value + 0x5c5) == 0) {
        flag = *(unsigned char*)((char*)(int)value + 0x5c6);
        if (flag != 0) {
            ((C_00133510*)(int)value)->sub_00133510();
            flag = *(unsigned char*)((char*)(int)value + 0x5c9);
            if (flag != 0) {
                flag = *(unsigned char*)((char*)(int)value + 0x5cd);
                if (flag == 0) {
                    *(int*)&flag = (int)((C_00131b60*)(int)value)->sub_00131B60();
                }
            }
        }
        if (*(unsigned char*)((char*)(int)value + 0x5ce) != 0) {
            *(unsigned char*)((char*)(int)value + 0x5ce) = 0;
        }
        sub_00283A70((unsigned int)((int)value + 36), (unsigned int)(int)&v_l64, (unsigned int)64);
        ((C_0012f790*)(int)value)->sub_0012F790();
        *(int*)((char*)(int)value + 0x5b8) += 1;
        *(unsigned char*)((char*)(int)value + 0x5c5) = 1;
    }
    return *(int*)((char*)(int)value + 0x5b8);
}
