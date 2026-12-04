// bin: xb
// va: 0x0019D550
// what: Sets the numeric text field's value, clears its flag and passes the converted value to its display object when it has one.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int, unsigned int);

extern "C" int __cdecl sub_00022BB0(...);

extern "C" int __fastcall sub_0019D550(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    *(int*)((char*)(t1003) + 16) = (int)(t1000);
    *(int*)((char*)(t1003) + 8) = (int)(t1000);
    *(unsigned char*)((char*)(t1003) + 20) = (unsigned char)((int)0);
    if (t1004 != (int)0) {
        t1005 = (int)(*(int*)((char*)(t1003) + 24));
        t1007 = (int)(*(int*)((char*)(t1004)));
        t1000 = (int)(((il2c_gm0*)((int)(*(int*)((char*)(t1003) + 4))))->*(*(il2c_gp0*)&(*(int*)((char*)(t1007) + 156))))((unsigned int)((int)sub_00022BB0((unsigned int)(t1000), (unsigned int)(t1005), (unsigned int)((int)(*(int*)((char*)(t1003) + 28))))), (unsigned int)((int)0), (unsigned int)((int)1));
    }
    return (int)(t1000);
}
