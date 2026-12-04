// bin: proto
// va: 0x002AFE10
// what: Sets the Bink movie's volume and applies it, scaled by its square, to each of the movie's sound tracks.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_003BB534[];
struct C_00361950 { void sub_00361950(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall sub_002AFE10(char* self, int edx_unused, float a4)
{
    int t1000;
    int t1003;
    int t1004;
    int t1007;
    int t1010;
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    t1000 = (int)((int)(*(int*)&a4));
    t1003 = (int)((int)(self));
    *(int*)((char*)(t1003) + 32) = (int)(t1000);
    t1004 = (int)(*(int*)((char*)(t1003) + 28));
    if (t1004 != (int)0) {
        t1007 = (int)((((float)(a4) * (float)(a4)) * (float)(*(float*)DAT_003BB534)));
        t1010 = (int)(t1007);
        t1004 = (int)(*(int*)((char*)(t1003) + 40));
        t1011 = (int)((int)0);
        if ((unsigned int)(t1004) > (unsigned int)0) {
            t1013 = (int)(t1003 + (int)44);
            do {
                t1014 = (int)(*(int*)((char*)(t1013)));
                t1015 = (int)(*(int*)((char*)(t1003) + 28));
                ((C_00361950*)(t1014))->sub_00361950((unsigned int)(t1015), (unsigned int)(t1014), (unsigned int)(t1010));
                t1004 = (int)(*(int*)((char*)(t1003) + 40));
                t1011 = (int)(t1011 + (int)1);
                t1013 = (int)(t1013 + (int)4);
            } while ((unsigned int)(t1011) < (unsigned int)(t1004));
        }
    }
    return (int)(t1004);
}
