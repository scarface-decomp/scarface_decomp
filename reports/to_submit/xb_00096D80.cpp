// bin: xb
// va: 0x00096D80
// what: Switches the object between on and off states when a check changes, calling its stored callback on each change.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000968c0 { int sub_000968C0(unsigned int); };

extern "C" int __fastcall sub_00096D80(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    t1004 = (int)((C_000968c0*)((int)(self)))->sub_000968C0((unsigned int)(t1000));
    t1007 = (int)(*(int*)((char*)(t1003) + 36));
    if (t1007 == (int)0) {
        if ((unsigned char)(t1004) != (unsigned char)0) {
            t1008 = (int)(*(int*)((char*)(t1003) + 4));
            if (t1008 != (int)0) {
                t1008 = (int)((int (__cdecl*)(int, int, int))(t1008))((int)(t1003), (int)((int)1), (int)(t1007));
            }
            *(int*)((char*)(t1003) + 36) = (int)((int)1);
            return (int)(t1008);
        }
    }
    if (t1007 == (int)1) {
        if ((unsigned char)(t1004) == (unsigned char)0) {
            t1004 = (int)(*(int*)((char*)(t1003) + 4));
            if (t1004 != (int)0) {
                t1004 = (int)((int (__cdecl*)(int, int, int))(t1004))((int)(t1003), (int)((int)0), (int)((int)0));
            }
            *(int*)((char*)(t1003) + 36) = (int)((int)0);
        }
    }
    return (int)(t1004);
}
