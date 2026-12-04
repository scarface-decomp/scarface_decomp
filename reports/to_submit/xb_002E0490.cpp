// bin: xb
// va: 0x002E0490
// what: Returns the difference between two of a buffer's positions, picking which ones by its wrap state and its first queued entry.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002E0490(int a4)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    unsigned char t1006;
    int t1008;
    t1000 = (int)((int)(a4));
    t1001 = (int)(*(int*)((char*)(t1000) + 40));
    if (t1001 == (int)0 || (t1002 = (int)(t1001 + (int)(-8)), !(t1002 != (int)0 && (t1003 = (int)(*(int*)((char*)(t1000) + 24)), t1004 = (int)(*(int*)((char*)(t1002))), (unsigned int)(t1003) <= (unsigned int)(t1004))))) {
        t1003 = (int)(*(int*)((char*)(t1000) + 24));
        t1004 = (int)(*(int*)((char*)(t1000) + 20));
        if ((unsigned int)(t1003) > (unsigned int)(t1004) || (t1006 = (unsigned char)(*(unsigned char*)((char*)(t1000) + 16)), t1006 != (unsigned char)0)) {
            t1004 = (int)(*(int*)((char*)(t1000) + 4));
        }
    }
    t1008 = (int)(t1004 - t1003);
    return (int)(t1008);
}
