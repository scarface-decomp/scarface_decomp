// bin: xb
// va: 0x0016B800
// what: Updates the character's animation controller: when a check passes, restarts it with a timing chosen by whether the character is alive.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0042F578[];
extern "C" unsigned char DAT_0048AA08[];
struct C_000cfc20 { int sub_000CFC20(); };
struct C_000d0350 { void sub_000D0350(unsigned int, unsigned int, unsigned int); };
struct C_000d0400 { int sub_000D0400(); };
struct C_000d0420 { int sub_000D0420(unsigned int); };
extern "C" int __cdecl sub_000E9A60(...);
struct C_00242df0 { void sub_00242DF0(unsigned int); };
struct C_002a9290 { int sub_002A9290(); };

extern "C" void __fastcall sub_0016B800(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1012;
    int v_l4;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1036;
    int t1043;
    int il2c_f1;
    t1002 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1002) + 428));
    t1005 = (int)(t1004);
    t1006 = (int)((C_000d0400*)(t1005))->sub_000D0400();
    if ((unsigned char)(t1006) != (unsigned char)0) {
        t1009 = (int)sub_000E9A60();
        t1012 = (int)((int)&v_l4);
        ((C_00242df0*)(t1012))->sub_00242DF0((unsigned int)(t1009));
        t1016 = (int)(*(int*)((char*)(t1002) + 172));
        t1017 = (int)((int)(*(int*)DAT_0042F578));
        if (t1016 != (int)0) {
            t1018 = (int)(*(int*)((char*)(t1002) + 348));
            if (t1018 > (int)0) {
                t1019 = (int)(*(int*)((char*)(t1002) + 428));
                if (t1019 != (int)0) {
                    t1020 = (int)((C_000cfc20*)(t1019))->sub_000CFC20();
                    il2c_f1 = 0;
                    do {
                        if ((unsigned char)(t1020) != (unsigned char)0) {
                            t1023 = (int)(*(int*)((char*)(t1002) + 172));
                            if (t1023 == (int)0) {
                                break;
                            }
                            t1024 = (int)(*(int*)((char*)(t1002) + 348));
                            if (t1024 > (int)0) {
                                t1025 = (int)(*(int*)((char*)(t1002) + 428));
                                if (t1025 != (int)0) {
                                    ((C_000d0420*)(t1025))->sub_000D0420((unsigned int)((int)0));
                                }
                            }
                        }
                        t1029 = (int)(*(int*)((char*)(t1002) + 172));
                        if (t1029 != (int)0 && (t1030 = (int)(*(int*)((char*)(t1002) + 348)), t1030 > (int)0)) {
                            il2c_f1 = 1;
                            break;
                        }
                    } while (0);
                    if (il2c_f1 == 0) {
                        t1017 = (int)((int)(*(int*)DAT_0048AA08));
                    }
                    t1031 = (int)(*(int*)((char*)(t1002) + 428));
                    t1032 = (int)((int)&v_l4);
                    ((C_000d0350*)(t1031))->sub_000D0350((unsigned int)(t1032), (unsigned int)(t1017), (unsigned int)((int)0));
                }
            }
        }
        t1036 = (int)((int)&v_l4);
        ((C_002a9290*)(t1036))->sub_002A9290();
        return;
    }
    t1043 = (int)(t1004);
    ((C_000d0420*)(t1043))->sub_000D0420((unsigned int)((int)0));
    return;
}
