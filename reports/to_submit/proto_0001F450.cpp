// bin: proto
// va: 0x0001F450
// what: Returns true when either of the object's two strings is non-empty.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0001F450(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 64));
    if (!(t1001 == (int)0 || (unsigned char)*(unsigned char*)((char*)(t1001)) == (unsigned char)0) || (t1002 = (int)(*(int*)((char*)((int)(self)) + 100)), !(t1002 == (int)0 || (unsigned char)*(unsigned char*)((char*)(t1002)) == (unsigned char)0))) {
        t1003 = (int)((int)1);
        return (int)(t1003);
    }
    t1004 = (int)((int)0);
    return (int)(t1004);
}
