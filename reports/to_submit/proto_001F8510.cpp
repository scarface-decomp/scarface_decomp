// bin: proto
// va: 0x001F8510
// what: Finds a node by a separated path, matching the first part to this node's hashed name and searching its children for the rest.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" unsigned char DAT_00428580[];
struct C_001f8510 { int sub_001F8510(unsigned int); };
extern "C" int __cdecl sub_00200280(...);

extern "C" int __fastcall sub_001F8510(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1004;
    int t1006;
    unsigned char t1007;
    unsigned char t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int v_l64[16];
    int t1026;
    int t10;
    int t1027;
    int t1030;
    int t1033;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    t1000 = (int)((int)(*(int*)DAT_00428580));
    t1004 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    t1007 = (unsigned char)(*(unsigned char*)((char*)(t1000)));
    if ((unsigned char)*(unsigned char*)((char*)(t1004)) == t1007) {
        do {
            *(unsigned char*)&(t1000) = (unsigned char)(*(unsigned char*)((char*)(t1004) + 1));
            t1004 = (int)(t1004 + (int)1);
        } while ((unsigned char)(t1000) == t1007);
    }
    t1009 = (unsigned char)(*(unsigned char*)((char*)(t1004)));
    t1010 = (int)(t1004);
    if (t1009 != (unsigned char)0) {
        while (t1009 != t1007 && (t1009 = (unsigned char)(*(unsigned char*)((char*)(t1010) + 1)), t1010 = (int)(t1010 + (int)1), t1009 != (unsigned char)0)) {
        }
    }
    t1011 = (int)(t1010);
    t1012 = (int)(t1011 - t1004);
    t1013 = (int)((int)0);
    if (t1012 > (int)0) {
        t1014 = (int)(t1012);
        t1017 = (int)((int)&v_l64);
        memcpy((void*)(t1017), (const void*)(t1004), (unsigned int)(t1014));
        t1013 = (int)(t1012);
    }
    t1026 = (int)((int)&v_l64);
    t10 = (int)((int)&v_l64);
    *(unsigned char*)((char*)(t10) + t1013) = (unsigned char)((int)0);
    t1027 = (int)sub_00200280((unsigned int)(t1026));
    t1030 = (int)(*(int*)((char*)(t1006) + 8));
    if (t1027 == t1030) {
        if ((unsigned char)*(unsigned char*)((char*)(t1010)) == (unsigned char)0) {
            t1033 = (int)(t1006);
            return (int)(t1033);
        }
        t1036 = (int)(*(int*)((char*)(t1006) + 32));
        t1037 = (int)((int)0);
        if (t1036 > (int)0) {
            do {
                t1038 = (int)(*(int*)((char*)(t1006) + 36));
                t1039 = (int)(*(int*)((char*)(t1038) + (t1037)*4));
                t1040 = (int)((C_001f8510*)(t1039))->sub_001F8510((unsigned int)(t1010));
                if (t1040 != (int)0) {
                    return (int)(t1040);
                }
                t1037 = (int)(t1037 + (int)1);
            } while (t1037 < t1036);
        }
    }
    t1040 = (int)((int)0);
    return (int)(t1040);
}
