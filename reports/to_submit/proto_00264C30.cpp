// bin: proto
// va: 0x00264C30
// what: Switches off two global Xbox rendering flags, sets a third, and reapplies a setting from the graphics device.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0042D0F0;
extern "C" unsigned char DAT_0048E131;
extern "C" unsigned char DAT_0048E138;
struct C_00264af0 { int sub_00264AF0(unsigned int); };

extern "C" void __fastcall sub_00264C30(char* value, int unused)
{
    DAT_0042D0F0 = 0;
    DAT_0048E138 = 0;
    DAT_0048E131 = 1;
    ((C_00264af0*)(int)value)->sub_00264AF0((unsigned int)*(int*)((char*)*(int*)((char*)*(int*)((char*)(int)value + 0xc) + 0x218) + 0x10));
    return;
}
