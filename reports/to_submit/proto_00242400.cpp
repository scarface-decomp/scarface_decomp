// bin: proto
// va: 0x00242400
// what: When blending is on, fills each animation layer's weight list with that layer's current weight.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002252e0 { double sub_002252E0(); };

extern "C" void __fastcall sub_00242400(char* self, int edx_unused)
{
    int t1002;
    unsigned char t1;
    int t1003;
    int v_l4;
    int t1007;
    int t1008;
    int t1009;
    double t5;
    struct { float f; } v_l8;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    t1002 = (int)((int)(self));
    t1 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1002) + 212) & (unsigned char)2);
    if (t1 != (unsigned char)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 28));
        v_l4 = (int)((int)0);
        if ((unsigned int)(t1003) > (unsigned int)0) {
            t1007 = (int)(t1002 + (int)192);
            t1008 = (int)(t1002 + (int)32);
            do {
                t1009 = (int)(t1008);
                t5 = (double)((C_002252e0*)(t1009))->sub_002252E0();
                v_l8.f = (float)(t5);
                t1013 = (int)(*(int*)((char*)(t1002) + 168));
                t1014 = (int)(*(int*)((char*)(t1013) + 8));
                t1015 = (int)(*(int*)((char*)(t1014) + 12));
                t1016 = (int)((int)0);
                if (t1015 >= (int)4) {
                    t1017 = (int)(t1015 + (int)(-3));
                    do {
                        t1018 = (int)(*(int*)((char*)(t1007)));
                        *(float*)((char*)(t1018) + (t1016)*4) = (float)(v_l8.f);
                        t1019 = (int)(*(int*)((char*)(t1007)));
                        t1016 = (int)(t1016 + (int)4);
                        *(float*)((char*)(t1019) + (t1016)*4 - 12) = (float)(v_l8.f);
                        t1020 = (int)(*(int*)((char*)(t1007)));
                        *(float*)((char*)(t1020) + (t1016)*4 - 8) = (float)(v_l8.f);
                        t1021 = (int)(*(int*)((char*)(t1007)));
                        *(float*)((char*)(t1021) + (t1016)*4 - 4) = (float)(v_l8.f);
                    } while ((unsigned int)(t1016) < (unsigned int)(t1017));
                }
                if ((unsigned int)(t1016) < (unsigned int)(t1015)) {
                    do {
                        t1022 = (int)(*(int*)((char*)(t1007)));
                        *(float*)((char*)(t1022) + (t1016)*4) = (float)(v_l8.f);
                        t1016 = (int)(t1016 + (int)1);
                    } while ((unsigned int)(t1016) < (unsigned int)(t1015));
                }
                t1023 = (int)(v_l4);
                t1024 = (int)(*(int*)((char*)(t1002) + 28));
                t1003 = (int)(t1023 + (int)1);
                t1007 = (int)(t1007 + (int)4);
                t1008 = (int)(t1008 + (int)44);
                v_l4 = (int)(t1003);
            } while ((unsigned int)(t1003) < (unsigned int)(t1024));
        }
    }
    return;
}
