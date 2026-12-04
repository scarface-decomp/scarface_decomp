// bin: xb
// va: 0x002ACC70
// what: Appends the given object to the end of one of two linked chains, chosen by its type, while holding a lock.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00283B70(...);
extern "C" void __cdecl sub_00283B80(...);

extern "C" void __fastcall sub_002ACC70(char* value, int unused, int obj)
{
    int value2 = (int)value + 20;
    sub_00283B80((unsigned int)value2);
    int value3 = *(int*)((char*)obj + 0x68);
    if (*(int*)((char*)(int)value + value3 * 4) == 0) {
        *(int*)((char*)(int)value + value3 * 4) = obj;
    } else {
        *(int*)((char*)*(int*)((char*)(int)value + value3 * 4 + 8) + 0x64) = obj;
    }
    *(int*)((char*)obj + 0x64) = 0;
    *(int*)((char*)(int)value + value3 * 4 + 8) = obj;
    sub_00283B70((unsigned int)value2);
    return;
}
