// bin: xb
// va: 0x0012E900
// what: AI command follow actor: sets the character's on-foot task to following the stored actor, or the vehicle task to following when it is driving.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00132f50 { int sub_00132F50(unsigned int); };
extern "C" void __cdecl sub_00133E80(...);
extern "C" int __cdecl sub_00133F50(...);
extern "C" void __cdecl sub_00134050(...);
extern "C" int __cdecl sub_00134260(...);
struct C_00166d30 { int sub_00166D30(); };

extern "C" void __fastcall sub_0012E900(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1018;
    int t1024;
    t1002 = (int)((int)(a8));
    t1005 = (int)((int)(self));
    t1006 = (int)(t1002);
    t1007 = (int)((C_00166d30*)(t1006))->sub_00166D30();
    t1010 = (int)(t1007);
    if (t1010 == (int)1 || (t1011 = (int)((int)(a4)), t1012 = (int)((C_00132f50*)(t1011))->sub_00132F50((unsigned int)((int)3)), t1012 != (int)0)) {
        sub_00133E80((unsigned int)(t1002), (unsigned int)((int)4));
        t1018 = (int)(*(int*)((char*)(t1005) + 8));
        t1012 = (int)sub_00134260((unsigned int)(t1002), (unsigned int)(t1018));
    }
    if (t1010 == (int)2) {
        sub_00134050((unsigned int)(t1002), (unsigned int)((int)4));
        t1024 = (int)(*(int*)((char*)(t1005) + 8));
        t1012 = (int)sub_00133F50((unsigned int)(t1002), (unsigned int)(t1024));
    }
    return;
}
