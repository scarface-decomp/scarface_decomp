// bin: xb
// va: 0x000E6E90
// what: Returns true when any entry in the object's list has a state byte other than 0 or 1.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_000E6E90(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    bool t1006;
    bool t1008;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 164));
    t1003 = (int)((int)0);
    if (t1002 > (int)0) {
        t1004 = (int)((int)(self) + (int)20);
        do {
            t1005 = (int)(*(int*)((char*)(t1004)));
            if (t1005 != (int)0 && (*(unsigned char*)&(t1005) = (unsigned char)(*(unsigned char*)((char*)(t1005) + 48)), ((unsigned char)(t1005) != (unsigned char)1 && (unsigned char)(t1005) != (unsigned char)0))) {
                t1008 = true;
                return (bool)(t1008);
            }
            t1003 = (int)(t1003 + (int)1);
            t1004 = (int)(t1004 + (int)16);
        } while (t1003 < t1002);
    }
    t1006 = false;
    return (bool)(t1006);
}
