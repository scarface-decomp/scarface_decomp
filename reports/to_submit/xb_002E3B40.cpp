// bin: xb
// va: 0x002E3B40
// what: Returns null when the object is busy, otherwise returns its resource, creating it first if it is missing.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_002511A0(...);
extern "C" void __cdecl sub_002E3A40(...);

extern "C" int __stdcall sub_002E3B40(int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1005;
    int t1010;
    int t1014;
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)(t1001) + 28));
    if (t1002 != (int)0) {
        t1003 = (int)((int)0);
        return (int)(t1003);
    }
    t1005 = (int)(*(int*)((char*)(t1001) + 32));
    if (t1005 == (int)0 || (sub_002511A0(), t1010 = (int)(*(int*)((char*)(t1001) + 32)), t1010 == (int)0)) {
        sub_002E3A40();
    }
    t1014 = (int)(*(int*)((char*)(t1001) + 32));
    return (int)(t1014);
}
