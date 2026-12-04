// bin: xb
// va: 0x002E1030
// what: Reads a pair of values from the data stream and, when the target object exists, passes them to it; returns true on success.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002D6380(...);
struct C_002e0fb0 { int sub_002E0FB0(unsigned int, unsigned int); };

extern "C" bool __cdecl sub_002E1030(int value, int obj)
{
    int v_l8[2];
    int value2 = (int)sub_002D6380((unsigned int)value, (unsigned int)(int)&v_l8);
    if ((unsigned char)value2 != 0) {
        if (obj != 0) {
            value2 = (int)((C_002e0fb0*)obj)->sub_002E0FB0((unsigned int)*(int*)&v_l8[0], (unsigned int)*(int*)&v_l8[1]);
        }
        return (bool)true;
    }
    return (bool)false;
}
