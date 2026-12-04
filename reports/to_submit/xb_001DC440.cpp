// bin: xb
// va: 0x001DC440
// what: Cleans up the cop spawner: lets go of each held spawned object that is finished or gone and deletes its script object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0002bfa0 { int sub_0002BFA0(); };
struct C_001dae30 { void sub_001DAE30(unsigned int); };
struct C_001dafc0 { void sub_001DAFC0(unsigned int); };
struct C_001db130 { int sub_001DB130(unsigned int); };
struct C_001de1b0 { int sub_001DE1B0(); };
struct C_001de370 { int sub_001DE370(unsigned int); };

extern "C" void __fastcall sub_001DC440(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1008;
    unsigned char t4;
    int t1009;
    int t1012;
    int t1016;
    unsigned char t11;
    int t1017;
    int t1020;
    int t1024;
    unsigned char t18;
    int t1025;
    int t1028;
    int t1032;
    int t1036;
    int t1037;
    int t1040;
    unsigned char t29;
    int t1043;
    int t1046;
    t1002 = (int)((int)0);
    t1004 = (int)((int)(self));
    ((C_001dae30*)((int)(self)))->sub_001DAE30((unsigned int)(t1002));
    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 144) != (unsigned char)(t1002)) {
        t1008 = (int)(*(int*)((char*)(t1004) + 140));
        t4 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1008) + 22) & (unsigned char)127);
        if (t4 != (unsigned char)0 || (t1009 = (int)((C_001de1b0*)(t1008))->sub_001DE1B0(), t1009 == (int)0)) {
            t1012 = (int)(*(int*)((char*)(t1004) + 140));
            ((C_001de370*)(t1012))->sub_001DE370((unsigned int)((int)32));
            *(unsigned char*)((char*)(t1004) + 144) = (unsigned char)((unsigned char)(t1002));
        }
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 152) != (unsigned char)(t1002)) {
        t1016 = (int)(*(int*)((char*)(t1004) + 148));
        t11 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1016) + 22) & (unsigned char)127);
        if (t11 != (unsigned char)0 || (t1017 = (int)((C_001de1b0*)(t1016))->sub_001DE1B0(), t1017 == (int)0)) {
            t1020 = (int)(*(int*)((char*)(t1004) + 148));
            ((C_001de370*)(t1020))->sub_001DE370((unsigned int)((int)32));
            *(unsigned char*)((char*)(t1004) + 152) = (unsigned char)((unsigned char)(t1002));
        }
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 160) != (unsigned char)(t1002)) {
        t1024 = (int)(*(int*)((char*)(t1004) + 156));
        t18 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1024) + 22) & (unsigned char)127);
        if (t18 != (unsigned char)0 || (t1025 = (int)((C_001de1b0*)(t1024))->sub_001DE1B0(), t1025 == (int)0)) {
            t1028 = (int)(*(int*)((char*)(t1004) + 156));
            ((C_001de370*)(t1028))->sub_001DE370((unsigned int)((int)32));
            *(unsigned char*)((char*)(t1004) + 160) = (unsigned char)((unsigned char)(t1002));
        }
    }
    t1032 = (int)(t1004);
    ((C_001dafc0*)(t1032))->sub_001DAFC0((unsigned int)(t1002));
    t1036 = (int)(t1004);
    t1037 = (int)((C_001db130*)(t1036))->sub_001DB130((unsigned int)(t1002));
    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 192) != (unsigned char)(t1002)) {
        t1040 = (int)(*(int*)((char*)(t1004) + 188));
        t29 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1040) + 22) & (unsigned char)127);
        if (t29 != (unsigned char)0 || (t1037 = (int)((C_001de1b0*)(t1040))->sub_001DE1B0(), t1037 == (int)0)) {
            t1043 = (int)(*(int*)((char*)(t1004) + 188));
            t1037 = (int)((C_001de370*)(t1043))->sub_001DE370((unsigned int)((int)32));
            *(unsigned char*)((char*)(t1004) + 192) = (unsigned char)((unsigned char)(t1002));
        }
    }
    t1046 = (int)(*(int*)((char*)(t1004) + 332));
    if (t1046 != t1002) {
        t1037 = (int)((C_0002bfa0*)(t1046))->sub_0002BFA0();
        *(int*)((char*)(t1004) + 332) = (int)(t1002);
    }
    return;
}
