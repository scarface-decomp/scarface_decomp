// bin: xb
// va: 0x002EEB90
// what: Returns true when the first bounding box lies entirely inside the second.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_002EEB90(char* value, int unused, int obj)
{
    if (*(float*)((char*)obj + 0xc) <= *(float*)((char*)(int)value + 0xc)) {
        if (*(float*)obj >= *(float*)(int)value) {
            if (*(float*)((char*)obj + 0x10) <= *(float*)((char*)(int)value + 0x10)) {
                if (*(float*)((char*)obj + 4) >= *(float*)((char*)(int)value + 4)) {
                    if (*(float*)((char*)obj + 0x14) <= *(float*)((char*)(int)value + 0x14)) {
                        if (*(float*)((char*)obj + 8) >= *(float*)((char*)(int)value + 8)) {
                            return (bool)true;
                        }
                    }
                }
            }
        }
    }
    return (bool)false;
}
