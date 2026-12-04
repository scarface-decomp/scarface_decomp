// bin: proto
// va: 0x00112830
// what: Runs the flee AI command: sets the character's on-foot or in-vehicle behaviour to fleeing from the stored target.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00117980 { int sub_00117980(unsigned int); };
extern "C" void __cdecl sub_001188A0(...);
extern "C" void __cdecl sub_00118A70(...);
extern "C" int __cdecl sub_00118AB0(...);
extern "C" int __cdecl sub_00118C10(...);
extern "C" void __cdecl sub_00118C80(...);
struct C_0014a2e0 { int sub_0014A2E0(); };

extern "C" void __fastcall sub_00112830(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1018;
    int t1027;
    t1002 = (int)((int)(a8));
    t1005 = (int)((int)(self));
    t1006 = (int)(t1002);
    t1007 = (int)((C_0014a2e0*)(t1006))->sub_0014A2E0();
    t1010 = (int)(t1007);
    if (t1010 == (int)1 || (t1011 = (int)((int)(a4)), t1012 = (int)((C_00117980*)(t1011))->sub_00117980((unsigned int)((int)3)), t1012 != (int)0)) {
        sub_001188A0((unsigned int)(t1002), (unsigned int)((int)7));
        t1018 = (int)(*(int*)((char*)(t1005) + 8));
        sub_00118C80((unsigned int)(t1002), (unsigned int)(t1018));
        t1012 = (int)sub_00118C10((unsigned int)(t1002), (unsigned int)((int)0), (unsigned int)((int)(-1)));
    }
    if (t1010 == (int)2) {
        sub_00118A70((unsigned int)(t1002), (unsigned int)((int)5));
        t1027 = (int)(*(int*)((char*)(t1005) + 8));
        t1012 = (int)sub_00118AB0((unsigned int)(t1002), (unsigned int)(t1027));
    }
    return;
}
