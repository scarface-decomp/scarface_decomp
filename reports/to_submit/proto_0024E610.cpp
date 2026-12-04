// bin: proto
// va: 0x0024E610
// what: Asks the given object to fill a four-value result and copies those four values into the output.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00200b40 { void sub_00200B40(unsigned int, unsigned int); };

extern "C" int __fastcall sub_0024E610(char* value, int unused, int obj)
{
    int v_l16[4];
    ((C_00200b40*)obj)->sub_00200B40((unsigned int)(int)value, (unsigned int)(int)&v_l16);
    int value2 = *(int*)&v_l16[0];
    int value3 = *(int*)&v_l16[1];
    int result = *(int*)&v_l16[2];
    *(int*)(int)value = value2;
    int value4 = *(int*)&v_l16[3];
    *(int*)((char*)(int)value + 4) = value3;
    *(int*)((char*)(int)value + 8) = result;
    *(int*)((char*)(int)value + 0xc) = value4;
    return result;
}
