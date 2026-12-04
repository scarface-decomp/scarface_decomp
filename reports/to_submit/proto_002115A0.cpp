// bin: proto
// va: 0x002115A0
// what: Sets a flag on the object and updates a linked object with either its stored value or 1.0; returns the old flag.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00247f00 { int sub_00247F00(unsigned int); };

extern "C" bool __fastcall sub_002115A0(char* value, int unused, int value2)
{
    int ptr = (int)value;
    int ptr2 = *(int*)((char*)ptr + 0x18);
    bool result = *(bool*)((char*)ptr + 0x14d);
    *(unsigned char*)((char*)ptr + 0x14d) = (unsigned char)value2;
    if (ptr2 != 0) {
        if ((unsigned char)value2 != 0) {
            ((C_00247f00*)ptr2)->sub_00247F00((unsigned int)*(int*)((char*)ptr + 0x148));
            return result;
        }
        ptr = (int)((C_00247f00*)ptr2)->sub_00247F00((unsigned int)1065353216);
    }
    return result;
}
