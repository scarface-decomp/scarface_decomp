// bin: xb
// va: 0x00127DC0
// what: Watch-danger-source task: starts the task, records the danger source, the current time and details of the danger.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004879E8;
struct C_00061970 { int sub_00061970(); };
struct C_00103df0 { int sub_00103DF0(unsigned int); };
extern "C" void __cdecl sub_00109460(...);

extern "C" int __fastcall sub_00127DC0(char* value, int unused)
{
    int v_l20[5];
    int value2;
    if ((int)value != 0) {
        value2 = (int)value + 84;
    } else {
        value2 = 0;
    }
    sub_00109460((unsigned int)value2);
    int ptr = (int)value + 100;
    *(int*)((char*)(int)value + 0xec) = (int)((C_00061970*)ptr)->sub_00061970();
    int value3 = *(int*)((char*)DAT_004879E8 + 0x2c);
    int value4 = (int)&v_l20;
    *(int*)((char*)(int)value + 0xc8) = value3;
    int ptr2 = ptr;
    *(int*)((char*)(int)value + 0xe4) = 0;
    int ptr3 = (int)((C_00103df0*)ptr2)->sub_00103DF0((unsigned int)value4);
    *(int*)((char*)(int)value + 0xd0) = *(int*)ptr3;
    *(int*)((char*)(int)value + 0xd4) = *(int*)((char*)ptr3 + 4);
    *(int*)((char*)(int)value + 0xd8) = *(int*)((char*)ptr3 + 8);
    *(int*)((char*)(int)value + 0xdc) = *(int*)((char*)ptr3 + 0xc);
    int result = *(int*)((char*)ptr3 + 0x10);
    *(int*)((char*)(int)value + 0xe0) = result;
    return result;
}
