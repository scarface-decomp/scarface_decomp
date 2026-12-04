// bin: proto
// va: 0x00087C90
// what: Frees each of the object's sub-buffers and then the array that held them.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00025160(...);
extern "C" void __cdecl sub_00025250(...);

extern "C" void __fastcall sub_00087C90(char* value, int unused)
{
    int value2;
    unsigned char flag = *(unsigned char*)((char*)(int)value + 0x56);
    int index = 0;
    if (flag > 0) {
        do {
            sub_00025250((unsigned int)*(int*)((char*)*(int*)((char*)(int)value + 4) + index * 4));
            value2 = *(unsigned char*)((char*)(int)value + 0x56);
            ++index;
        } while ((unsigned int)index < (unsigned int)value2);
    }
    sub_00025160((unsigned int)*(int*)((char*)(int)value + 4));
    return;
}
