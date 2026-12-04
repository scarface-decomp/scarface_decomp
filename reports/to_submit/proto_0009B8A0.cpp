// bin: proto
// va: 0x0009B8A0
// what: Fills the object with five coordinate pairs built from the edges of the given box, or does nothing without a box.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_0009B8A0(char* value, int unused, int obj)
{
    float f;
    int value2;
    float f2;
    float f3;
    int value3;
    float f4;
    float f5;
    float f6;
    float f7;
    float f8;
    float f9;
    int result = obj;
    if (result != 0) {
        *(int*)(int)value = *(int*)((char*)result + 0x1c);
        *(float*)((char*)(int)value + 4) = (float)0 - *(float*)((char*)result + 0x10);
        *(int*)((char*)(int)value + 8) = *(int*)((char*)result + 0x14);
        f = (float)0 - *(float*)((char*)result + 0xc);
        *(float*)((char*)(int)value + 0xc) = f;
        *(float*)((char*)(int)value + 0x10) = *(float*)((char*)result + 0x18) + f;
        value2 = *(int*)((char*)result + 0x14);
        f2 = *(float*)((char*)result + 0x10);
        f3 = *(float*)((char*)result + 0xc);
        *(int*)((char*)(int)value + 0x14) = value2;
        *(float*)((char*)(int)value + 0x18) = f3;
        *(float*)((char*)(int)value + 0x1c) = f2;
        value3 = *(int*)((char*)result + 8);
        f4 = *(float*)((char*)result + 0x10);
        f5 = *(float*)((char*)result + 0xc);
        *(int*)((char*)(int)value + 0x20) = value3;
        *(float*)((char*)(int)value + 0x24) = f5;
        *(float*)((char*)(int)value + 0x28) = f4;
        f6 = *(float*)((char*)result + 0x1c);
        f7 = *(float*)((char*)result + 0xc);
        *(int*)((char*)(int)value + 0x2c) = *(int*)((char*)result + 8);
        *(float*)((char*)(int)value + 0x30) = f7;
        *(float*)((char*)(int)value + 0x34) = f6;
        f8 = *(float*)((char*)result + 0x1c);
        f9 = *(float*)((char*)result + 0xc);
        result = *(int*)((char*)result + 0x14);
        *(int*)((char*)(int)value + 0x38) = result;
        *(float*)((char*)(int)value + 0x3c) = f9;
        *(float*)((char*)(int)value + 0x40) = f8;
    }
    return result;
}
