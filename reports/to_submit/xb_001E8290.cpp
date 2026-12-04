// bin: xb
// va: 0x001E8290
// what: Picks the object in the given slot, or a fallback for slot 0 when asked, and writes it out and returns true when it is usable.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_001E8290(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1000;
    int t1002;
    unsigned char t5;
    int t1003;
    bool t1004;
    bool t1005;
    t1000 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)((int)(self)) + (t1000)*4 + 124));
    if (t1002 != (int)0 || !((t1000 != (int)0 || (*(unsigned char*)&(t1002) = (unsigned char)((unsigned char)(a12)), (unsigned char)(t1002) == (unsigned char)0)) || (t1002 = (int)(*(int*)((char*)((int)(self)) + 140)), t1002 == (int)0))) {
        t5 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1002) + 22) & (unsigned char)127);
        if (t5 == (unsigned char)0) {
            t1003 = (int)((int)(a8));
            *(int*)((char*)(t1003)) = (int)(t1002);
            t1004 = true;
            return (bool)(t1004);
        }
    }
    t1005 = false;
    return (bool)(t1005);
}
