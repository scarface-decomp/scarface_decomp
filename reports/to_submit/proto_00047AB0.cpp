// bin: proto
// va: 0x00047AB0
// what: Stores a 308-byte record under its id in a global list, adding it if new, then flags the manager when that id is in one of its active slots.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" unsigned char DAT_0044A368[];
extern "C" unsigned char DAT_0044A508[];
extern "C" int __cdecl sub_00025120(...);
struct C_000427a0 { int sub_000427A0(); };

extern "C" int __cdecl sub_00047AB0(int a4)
{
    int t1000;
    int t1002;
    int t1004;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    int t1030;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1039;
    t1000 = (int)((int)(*(int*)DAT_0044A508));
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)0);
    if (t1000 > (int)0) {
        do {
            t1006 = (int)(*(int*)((char*)((t1004)*4) + 4498568));
            if ((int)*(int*)((char*)(t1006)) == t1002) {
                t1014 = (int)(*(int*)((char*)((t1004)*4) + 4498568));
                t1016 = (int)((int)&a4);
                memcpy((void*)(t1014), (const void*)(t1016), (unsigned int)((int)308));
                t1020 = (int)((int)(*(int*)DAT_0044A368));
                t1021 = (int)(*(int*)((char*)(t1020) + 44));
                t1022 = (int)((int)0);
                t1023 = (int)(t1021 + (int)476);
                do {
                    t1024 = (int)(*(int*)((char*)(t1023)));
                    if (t1024 != (int)0 && (int)*(int*)((char*)(t1024)) == t1002) {
                        *(unsigned char*)((char*)(t1021) + 67) = (unsigned char)((int)1);
                        return (int)(t1023);
                    }
                    t1022 = (int)(t1022 + (int)1);
                    t1023 = (int)(t1023 + (int)4);
                } while (t1022 < (int)6);
                return (int)(t1023);
            }
            t1004 = (int)(t1004 + (int)1);
        } while (t1004 < t1000);
    }
    t1007 = (int)sub_00025120((unsigned int)((int)308));
    if (t1007 != (int)0) {
        t1010 = (int)(t1007);
        t1011 = (int)((C_000427a0*)(t1010))->sub_000427A0();
    } else {
        t1011 = (int)((int)0);
    }
    t1028 = (int)(t1011);
    t1030 = (int)((int)&a4);
    memcpy((void*)(t1028), (const void*)(t1030), (unsigned int)((int)308));
    t1034 = (int)((int)(*(int*)DAT_0044A508));
    *(int*)((char*)((t1034)*4) + 4498568) = (int)(t1011);
    t1035 = (int)(t1034 + (int)1);
    *(int*)DAT_0044A508 = (int)(t1035);
    t1036 = (int)((int)(*(int*)DAT_0044A368));
    t1021 = (int)(*(int*)((char*)(t1036) + 44));
    t1037 = (int)((int)0);
    t1023 = (int)(t1021 + (int)476);
    for (;;) {
        t1039 = (int)(*(int*)((char*)(t1023)));
        if (!(t1039 == (int)0 || (int)*(int*)((char*)(t1039)) != t1002)) {
            break;
        }
        t1037 = (int)(t1037 + (int)1);
        t1023 = (int)(t1023 + (int)4);
        if (t1037 >= (int)6) {
            return (int)(t1023);
        }
    }
    *(unsigned char*)((char*)(t1021) + 67) = (unsigned char)((int)1);
    return (int)(t1023);
}
