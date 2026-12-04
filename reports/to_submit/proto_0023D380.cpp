// bin: proto
// va: 0x0023D380
// what: Rebuilds a skeleton pose's world matrices from each joint's rotation and position, parent by parent, then clears its changed flag.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_002003c0 { int sub_002003C0(); };
struct C_00200680 { void sub_00200680(unsigned int); };
struct C_00200e50 { int sub_00200E50(unsigned int, unsigned int); };
struct C_0023ff60 { void sub_0023FF60(unsigned int); };

extern "C" void __fastcall sub_0023D380(char* value, int unused, int value2)
{
    int v_l128[16];
    int v_l64[16];
    int ptr;
    int index2;
    int index3;
    int value3;
    int value4;
    int ptr2;
    int value5;
    int ptr3;
    if (value2 != 0) {
        ((C_002003c0*)(int)&v_l128)->sub_002003C0();
        ((C_0023ff60*)*(int*)((char*)(int)value + 0x14))->sub_0023FF60((unsigned int)(int)&v_l128);
        ((C_00200680*)(int)&v_l128)->sub_00200680((unsigned int)*(int*)((char*)(int)value + 0x18));
        ((C_00200e50*)*(int*)((char*)(int)value + 0x10))->sub_00200E50((unsigned int)(int)&v_l128, (unsigned int)value2);
    } else {
        if ((*(unsigned char*)((char*)(int)value + 0x1d) & 1) == 0) {
            return;
        }
        ((C_002003c0*)(int)&v_l128)->sub_002003C0();
        ((C_0023ff60*)*(int*)((char*)(int)value + 0x14))->sub_0023FF60((unsigned int)(int)&v_l128);
        ((C_00200680*)(int)&v_l128)->sub_00200680((unsigned int)*(int*)((char*)(int)value + 0x18));
        memcpy((void*)*(int*)((char*)(int)value + 0x10), (void*)(int)&v_l128, (unsigned int)64);
    }
    ((C_002003c0*)(int)&v_l64)->sub_002003C0();
    int index = 1;
    if (*(unsigned char*)((char*)(int)value + 0x1c) > 1) {
        ptr = 64;
        index2 = 12;
        index3 = 16;
        do {
            ((C_0023ff60*)(*(int*)((char*)(int)value + 0x14) + index3))->sub_0023FF60((unsigned int)(int)&v_l64);
            ((C_00200680*)(int)&v_l64)->sub_00200680((unsigned int)(*(int*)((char*)(int)value + 0x18) + index2));
            value3 = *(unsigned short*)((char*)*(int*)((char*)*(int*)((char*)(int)value + 8) + 0x24) + index * 2);
            value4 = *(int*)((char*)(int)value + 0x10);
            ((C_00200e50*)(ptr + value4))->sub_00200E50((unsigned int)(int)&v_l64, (unsigned int)((value3 << 6) + value4));
            ptr2 = ptr;
            value5 = *(unsigned char*)((char*)(int)value + 0x1c);
            ++index;
            ptr3 = ptr2 + 64;
            index3 += 16;
            index2 += 12;
            ptr = ptr3;
        } while ((unsigned int)index < (unsigned int)value5);
    }
    *(unsigned char*)((char*)(int)value + 0x1d) &= (unsigned char)254;
    return;
}
