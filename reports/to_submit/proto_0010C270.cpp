// bin: proto
// va: 0x0010C270
// what: Starts the danger-watching AI task: records the current time, clears a flag and stores a 20-byte snapshot of the target.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045A0EC;
struct C_000d52e0 { int sub_000D52E0(); };
struct C_000ed8f0 { int sub_000ED8F0(unsigned int); };
extern "C" void __cdecl sub_000F2750(...);

extern "C" int __fastcall sub_0010C270(char* value, int unused)
{
    int v_l20[5];
    int value2;
    if ((int)value != 0) {
        value2 = (int)value + 84;
    } else {
        value2 = 0;
    }
    sub_000F2750((unsigned int)value2);
    int ptr = (int)value + 100;
    *(int*)((char*)(int)value + 0xe8) = (int)((C_000d52e0*)ptr)->sub_000D52E0();
    int value3 = *(int*)((char*)DAT_0045A0EC + 0x2c);
    int value4 = (int)&v_l20;
    *(int*)((char*)(int)value + 0xc8) = value3;
    int ptr2 = ptr;
    *(int*)((char*)(int)value + 0xe0) = 0;
    int ptr3 = (int)((C_000ed8f0*)ptr2)->sub_000ED8F0((unsigned int)value4);
    *(int*)((char*)(int)value + 0xcc) = *(int*)ptr3;
    *(int*)((char*)(int)value + 0xd0) = *(int*)((char*)ptr3 + 4);
    *(int*)((char*)(int)value + 0xd4) = *(int*)((char*)ptr3 + 8);
    *(int*)((char*)(int)value + 0xd8) = *(int*)((char*)ptr3 + 0xc);
    int result = *(int*)((char*)ptr3 + 0x10);
    *(int*)((char*)(int)value + 0xdc) = result;
    return result;
}
