// bin: xb
// va: 0x0012ED50
// what: AI command engage: readies the character for combat and sets its on-foot, vehicle or third task to attacking the stored target.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000f96b0 { void sub_000F96B0(); };
struct C_0012e520 { void sub_0012E520(unsigned int, unsigned int); };
struct C_00132f50 { int sub_00132F50(unsigned int); };
extern "C" void __cdecl sub_00133E80(...);
extern "C" void __cdecl sub_00134050(...);
extern "C" int __cdecl sub_00134090(...);
extern "C" void __cdecl sub_001341C0(...);
extern "C" int __cdecl sub_00134260(...);
extern "C" int __cdecl sub_00134400(...);
struct C_001655c0 { int sub_001655C0(); };
struct C_00166d30 { int sub_00166D30(); };
struct C_00168c00 { void sub_00168C00(unsigned int, unsigned int); };

extern "C" void __fastcall sub_0012ED50(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    int t1006;
    int t1010;
    int t1011;
    unsigned char t1014;
    int t1015;
    int t1019;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1029;
    int t1035;
    int t1041;
    int t1051;
    t1002 = (int)((int)(a8));
    t1005 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 172) < (int)4) {
        t1006 = (int)(t1002);
        ((C_00168c00*)(t1006))->sub_00168C00((unsigned int)((int)4), (unsigned int)((int)0));
    }
    t1010 = (int)(t1002);
    t1011 = (int)((C_001655c0*)(t1010))->sub_001655C0();
    t1014 = (unsigned char)(*(unsigned char*)((char*)(t1011) + 1377));
    if (t1014 != (unsigned char)0) {
        t1015 = (int)(t1011);
        ((C_000f96b0*)(t1015))->sub_000F96B0();
    }
    t1019 = (int)(t1005);
    ((C_0012e520*)(t1019))->sub_0012E520((unsigned int)(t1002), (unsigned int)((int)0));
    t1023 = (int)(t1002);
    t1024 = (int)((C_00166d30*)(t1023))->sub_00166D30();
    t1027 = (int)(t1024);
    if (t1027 == (int)1 || (t1028 = (int)((int)(a4)), t1029 = (int)((C_00132f50*)(t1028))->sub_00132F50((unsigned int)((int)3)), t1029 != (int)0)) {
        sub_00133E80((unsigned int)(t1002), (unsigned int)((int)5));
        t1035 = (int)(*(int*)((char*)(t1005) + 8));
        t1029 = (int)sub_00134260((unsigned int)(t1002), (unsigned int)(t1035));
    }
    if (t1027 == (int)2) {
        sub_00134050((unsigned int)(t1002), (unsigned int)(t1027));
        t1041 = (int)(*(int*)((char*)(t1005) + 8));
        sub_00134090((unsigned int)(t1002), (unsigned int)(t1041));
        return;
    }
    if (t1027 == (int)3) {
        sub_001341C0((unsigned int)(t1002), (unsigned int)(t1027));
        t1051 = (int)(*(int*)((char*)(t1005) + 8));
        t1029 = (int)sub_00134400((unsigned int)(t1002), (unsigned int)(t1051));
    }
    return;
}
