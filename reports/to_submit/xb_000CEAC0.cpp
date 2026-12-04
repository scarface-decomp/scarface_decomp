// bin: xb
// va: 0x000CEAC0
// what: When the object is idle and has a linked owner, resets its timer and flags, starts the owner, and moves to state 1.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000ce210 { void sub_000CE210(unsigned int); };
struct C_000ce870 { void sub_000CE870(); };
struct C_000ce980 { int sub_000CE980(unsigned int); };
struct C_000eb530 { int sub_000EB530(unsigned int, unsigned int); };

extern "C" void __fastcall sub_000CEAC0(char* value, int unused)
{
    int v_l40[10];
    int value2;
    int ptr;
    if (*(int*)(int)value == 0) {
        value2 = *(int*)((char*)(int)value + 4);
        if (value2 != 0) {
            *(unsigned char*)((char*)(int)value + 0x28) = 0;
            *(float*)((char*)(int)value + 0x10) = (float)0;
            ((C_000ce870*)(int)value)->sub_000CE870();
            ((C_000ce210*)*(int*)((char*)(int)value + 4))->sub_000CE210((unsigned int)*(int*)((char*)(int)value + 0x20));
            ptr = (int)&v_l40;
            *(int*)(int)value = 1;
            value2 = (int)((C_000ce980*)(int)value)->sub_000CE980((unsigned int)(int)((C_000eb530*)ptr)->sub_000EB530((unsigned int)0, (unsigned int)1065353216));
        }
    }
    return;
}
