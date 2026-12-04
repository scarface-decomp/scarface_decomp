// bin: xb
// va: 0x00164260
// what: Returns the top bit of a flag byte when the character exists, a check fails and its animation controller is set; otherwise false.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();


extern "C" bool __fastcall sub_00164260(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    unsigned char t1007;
    unsigned char t1008;
    bool t1010;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 172));
    if (t1003 != (int)0) {
        t1004 = (int)(*(int*)((char*)(t1002)));
        t1003 = (int)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1004) + 72))))();
        if ((unsigned char)(t1003) == (unsigned char)0) {
            t1003 = (int)(*(int*)((char*)(t1002) + 428));
            if (t1003 != (int)0) {
                t1007 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 1059));
                t1008 = (unsigned char)(t1007 >> (int)7);
                return (bool)(t1008);
            }
        }
    }
    t1010 = false;
    return (bool)(t1010);
}
