// bin: proto
// va: 0x002BBDA0
// what: Gathers a temporary group for the given value, runs a query on it and returns whether the query found anything.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __cdecl sub_002BBA20(...);
struct C_002bbbc0 { void sub_002BBBC0(unsigned int); };
extern "C" int __cdecl sub_002C3C90(...);
extern "C" int __cdecl sub_002C3D30(...);

extern "C" bool __cdecl sub_002BBDA0(int value, int value2)
{
    int v_l152[4];
    int v_l136[34];
    int value3 = -1;
    *(int*)&v_l152[0] = value3;
    *(int*)&v_l152[1] = value3;
    *(int*)&v_l152[2] = value3;
    *(int*)&v_l152[3] = value3;
    int value4 = (int)&v_l152;
    bool result = false;
    int value5 = (int)sub_002C3D30((unsigned int)value2, (unsigned int)value4);
    int value6 = value5;
    if (value6 != 0) {
        ((C_002bbbc0*)(int)&v_l136)->sub_002BBBC0((unsigned int)value);
        result = sub_002BBA20((unsigned int)(int)&v_l136, (unsigned int)value6);
        value5 = (int)sub_002C3C90();
    }
    return result;
}
