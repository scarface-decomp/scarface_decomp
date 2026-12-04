// bin: proto
// va: 0x00112EB0
// what: Runs the engage AI command: raises the character's alert level to 4 and sets on-foot, vehicle or other behaviour to attack the stored target.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00112640 { void sub_00112640(unsigned int, unsigned int); };
struct C_00117980 { int sub_00117980(unsigned int); };
extern "C" void __cdecl sub_001188A0(...);
extern "C" void __cdecl sub_00118A70(...);
extern "C" int __cdecl sub_00118AB0(...);
extern "C" void __cdecl sub_00118BE0(...);
extern "C" int __cdecl sub_00118C80(...);
extern "C" int __cdecl sub_00118E20(...);
struct C_00149960 { void sub_00149960(unsigned int, unsigned int); };
struct C_0014a2e0 { int sub_0014A2E0(); };

extern "C" void __fastcall sub_00112EB0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    int t1006;
    int t1010;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    int t1026;
    int t1032;
    int t1042;
    t1002 = (int)((int)(a8));
    t1005 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 160) < (int)4) {
        t1006 = (int)(t1002);
        ((C_00149960*)(t1006))->sub_00149960((unsigned int)((int)4), (unsigned int)((int)0));
    }
    t1010 = (int)(t1005);
    ((C_00112640*)(t1010))->sub_00112640((unsigned int)(t1002), (unsigned int)((int)0));
    t1014 = (int)(t1002);
    t1015 = (int)((C_0014a2e0*)(t1014))->sub_0014A2E0();
    t1018 = (int)(t1015);
    if (t1018 == (int)1 || (t1019 = (int)((int)(a4)), t1020 = (int)((C_00117980*)(t1019))->sub_00117980((unsigned int)((int)3)), t1020 != (int)0)) {
        sub_001188A0((unsigned int)(t1002), (unsigned int)((int)5));
        t1026 = (int)(*(int*)((char*)(t1005) + 8));
        t1020 = (int)sub_00118C80((unsigned int)(t1002), (unsigned int)(t1026));
    }
    if (t1018 == (int)2) {
        sub_00118A70((unsigned int)(t1002), (unsigned int)(t1018));
        t1032 = (int)(*(int*)((char*)(t1005) + 8));
        sub_00118AB0((unsigned int)(t1002), (unsigned int)(t1032));
        return;
    }
    if (t1018 == (int)3) {
        sub_00118BE0((unsigned int)(t1002), (unsigned int)(t1018));
        t1042 = (int)(*(int*)((char*)(t1005) + 8));
        t1020 = (int)sub_00118E20((unsigned int)(t1002), (unsigned int)(t1042));
    }
    return;
}
