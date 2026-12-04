// bin: proto
// va: 0x0021C780
// what: Sets an 8-bit image's width and height and replaces its pixel buffer with a new one of one byte per pixel.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00025120(...);
extern "C" void __cdecl sub_00025160(...);

extern "C" void __fastcall sub_0021C780(char* value, int unused, int value2, int value3)
{
    int value4 = *(int*)((char*)(int)value + 0x20);
    *(int*)((char*)(int)value + 0xc) = value2;
    *(int*)((char*)(int)value + 0x10) = value3;
    sub_00025160((unsigned int)value4);
    *(int*)((char*)(int)value + 0x20) = (int)sub_00025120((unsigned int)(*(int*)((char*)(int)value + 0x10) * *(int*)((char*)(int)value + 0xc)));
    return;
}
