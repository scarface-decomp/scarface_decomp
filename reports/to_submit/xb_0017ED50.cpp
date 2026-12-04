// bin: xb
// va: 0x0017ED50
// what: Cutscene resource loader action: returns true when its resource is loaded and both its flags are not set together.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_0017ED50(char* self, int edx_unused, int a4)
{
    int t1001;
    unsigned char t2;
    bool t1002;
    bool t1003;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 12));
    if (!(t1001 == (int)0 || (t2 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1001) + 22) & (unsigned char)127), t2 != (unsigned char)0)) || (*(unsigned char*)&(t1001) = (unsigned char)(*(unsigned char*)((char*)((int)(self)) + 16)), !((unsigned char)(t1001) == (unsigned char)0 || (*(unsigned char*)&(t1001) = (unsigned char)(*(unsigned char*)((char*)((int)(self)) + 17)), (unsigned char)(t1001) == (unsigned char)0)))) {
        t1002 = false;
        return (bool)(t1002);
    }
    t1003 = true;
    return (bool)(t1003);
}
