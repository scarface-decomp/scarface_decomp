// bin: proto
// va: 0x0008B5B0
// what: Updates a two-state switch from a test result: when it turns on or off, calls the matching callback and updates the state bits.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0008b0f0 { int sub_0008B0F0(unsigned int); };

extern "C" int __fastcall sub_0008B5B0(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    t1004 = (int)((C_0008b0f0*)((int)(self)))->sub_0008B0F0((unsigned int)(t1000));
    t1007 = (int)(*(int*)((char*)(t1003) + 40));
    t1008 = (int)(t1007 << (int)30);
    t1009 = (int)(t1008 >> (int)30);
    if (t1009 == (int)0) {
        if ((unsigned char)(t1004) != (unsigned char)0) {
            t1010 = (int)(*(int*)((char*)(t1003) + 4));
            if (t1010 != (int)0) {
                t1010 = (int)((int (__cdecl*)(int))(t1010))((int)(t1003));
            }
            t1013 = (int)(*(int*)((char*)(t1003) + 40));
            t1014 = (int)(t1013 & (int)(-3));
            t1015 = (int)(t1014 | (int)1);
            *(int*)((char*)(t1003) + 40) = (int)(t1015);
            return (int)(t1010);
        }
    }
    if (t1009 == (int)1) {
        if ((unsigned char)(t1004) == (unsigned char)0) {
            t1004 = (int)(*(int*)((char*)(t1003) + 8));
            if (t1004 != (int)0) {
                t1004 = (int)((int (__cdecl*)(int))(t1004))((int)(t1003));
            }
            *(int*)((char*)(t1003) + 40) &= (int)(-4);
        }
    }
    return (int)(t1004);
}
