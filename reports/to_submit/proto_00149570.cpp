// bin: proto
// va: 0x00149570
// what: Passes a flag to the character's linked controller when the character is active with a positive value, or when the flag is set; returns whether it did.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000bf890 { int sub_000BF890(unsigned int); };

extern "C" bool __fastcall sub_00149570(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    bool t1008;
    bool t1009;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 160));
    t1002 = (int)((int)(a4));
    if (!(t1001 == (int)0 || (t1003 = (int)(*(int*)((char*)((int)(self)) + 324)), t1003 <= (int)0)) || (unsigned char)(t1002) != (unsigned char)0) {
        t1004 = (int)(*(int*)((char*)((int)(self)) + 392));
        if (t1004 != (int)0) {
            ((C_000bf890*)(t1004))->sub_000BF890((unsigned int)(t1002));
            t1008 = true;
            return (bool)(t1008);
        }
    }
    t1009 = false;
    return (bool)(t1009);
}
