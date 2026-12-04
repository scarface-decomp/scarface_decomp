// bin: xb
// va: 0x001A5400
// what: Passes a fixed list of ten HUD element IDs for the given object to the HUD manager.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048C23C;
struct C_00195b40 { int sub_00195B40(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __stdcall sub_001A5400(int value)
{
    int v_l40[10];
    int value2 = (int)&v_l40;
    int ptr = DAT_0048C23C;
    *(int*)&v_l40[0] = 3;
    *(int*)&v_l40[1] = 4;
    *(int*)&v_l40[2] = 14;
    *(int*)&v_l40[3] = 53;
    *(int*)&v_l40[4] = 17;
    *(int*)&v_l40[5] = 16;
    *(int*)&v_l40[6] = 15;
    *(int*)&v_l40[7] = 12;
    *(int*)&v_l40[8] = 10;
    *(int*)&v_l40[9] = 9;
    ((C_00195b40*)ptr)->sub_00195B40((unsigned int)value, (unsigned int)10, (unsigned int)value2, (unsigned int)0, (unsigned int)1);
    return;
}
