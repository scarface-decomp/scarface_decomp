// bin: proto
// va: 0x0021FC30
// what: Runs a lookup for the given value with a temporary holder, frees what the holder kept and returns the result.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00025160(...);
struct C_001b2090 { void sub_001B2090(); };
struct C_001b7a10 { int sub_001B7A10(); };
struct C_0021fbb0 { bool sub_0021FBB0(unsigned int, unsigned int); };

extern "C" bool __fastcall sub_0021FC30(char* value, int unused, int value2)
{
    int v_l8[2];
    ((C_001b2090*)(int)&v_l8)->sub_001B2090();
    int value3 = (int)&v_l8;
    *(int*)&v_l8[1] = 0;
    bool result = ((C_0021fbb0*)(int)value)->sub_0021FBB0((unsigned int)value2, (unsigned int)value3);
    int value4 = *(int*)&v_l8[1];
    if (value4 != 0) {
        sub_00025160((unsigned int)value4);
        *(int*)&v_l8[1] = 0;
    }
    ((C_001b7a10*)(int)&v_l8)->sub_001B7A10();
    return result;
}
