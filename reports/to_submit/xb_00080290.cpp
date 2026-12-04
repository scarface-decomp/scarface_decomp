// bin: xb
// va: 0x00080290
// what: Clears a flag, resets a linked part, and runs and clears a stored callback when one is set; always returns true.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00082210 { void sub_00082210(unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall sub_00080290(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1008;
    bool t1011;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 380));
    *(unsigned char*)((char*)(t1002) + 524) = (unsigned char)((int)0);
    ((C_00082210*)(t1003))->sub_00082210((unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1007 = (int)(*(int*)((char*)(t1002) + 512));
    if (t1007 != (int)0) {
        t1008 = (int)(*(int*)((char*)(t1002) + 516));
        *(int*)((char*)(t1002) + 512) = (int)((int)0);
        *(int*)((char*)(t1002) + 516) = (int)((int)0);
        t1007 = (int)((int (__cdecl*)(int))(t1007))((int)(t1008));
    }
    t1011 = true;
    return (bool)(t1011);
}
