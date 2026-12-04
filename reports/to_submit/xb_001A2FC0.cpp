// bin: xb
// va: 0x001A2FC0
// what: Sets up the trackable HUD marker: looks up its named objects, rebuilds its 64-byte helper and creates its 96-byte helper if missing.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_bv40 { int d[10]; };

extern "C" float DAT_0039D580;
extern "C" float DAT_0039D664;
extern "C" int __cdecl sub_00023EC0(...);
extern "C" int __cdecl sub_00027590(...);
extern "C" void __cdecl sub_00027600(...);
struct C_00193150 { void sub_00193150(); };
struct C_0019d4d0 { int sub_0019D4D0(); };
struct C_001c4810 { int sub_001C4810(il2c_bv40); };

extern "C" int __fastcall sub_001A2FC0(char* value, int unused)
{
    int v_l40[10];
    int value5;
    float f;
    int value6;
    int value7;
    float f2;
    int ptr;
    int value8;
    int ptr2;
    int result2;
    ((C_00193150*)(int)value)->sub_00193150();
    int value2 = *(int*)((char*)(int)value + 0x78);
    if (value2 != 0) {
        *(int*)((char*)(int)value + 0x74) = (int)sub_00023EC0((unsigned int)value2);
    }
    int value3 = *(int*)((char*)(int)value + 0x88);
    if (value3 != 0) {
        sub_00027600((unsigned int)value3);
        *(int*)((char*)(int)value + 0x88) = 0;
    }
    int value4 = *(int*)((char*)(int)value + 0x7c);
    if (value4 != 0) {
        value5 = (int)sub_00023EC0((unsigned int)value4);
        f = DAT_0039D580;
        *(int*)((char*)(int)value + 0x8c) = value5;
        *(int*)&v_l40[0] = value5;
        value6 = *(int*)((char*)(int)value + 0x74);
        *(float*)&v_l40[2] = f;
        *(int*)&v_l40[1] = value6;
        value7 = (int)*(float*)((char*)(int)value + 0x98);
        *(float*)&v_l40[6] = (float)0;
        *(float*)&v_l40[7] = (float)0;
        *(float*)&v_l40[8] = (float)0;
        f2 = DAT_0039D664;
        *(int*)&v_l40[3] = value7;
        *(int*)&v_l40[4] = 255;
        *(int*)&v_l40[5] = value7;
        *(float*)&v_l40[9] = f2;
        ptr = (int)sub_00027590((unsigned int)64);
        if (ptr != 0) {
            value8 = (int)((C_001c4810*)ptr)->sub_001C4810(*(il2c_bv40*)(int)&v_l40);
        } else {
            value8 = 0;
        }
        *(int*)((char*)(int)value + 0x88) = value8;
    }
    int result = *(int*)((char*)(int)value + 0x84);
    if (result == 0) {
        ptr2 = (int)sub_00027590((unsigned int)96);
        if (ptr2 != 0) {
            result2 = (int)((C_0019d4d0*)ptr2)->sub_0019D4D0();
            *(int*)((char*)(int)value + 0x84) = result2;
            return result2;
        }
        result = 0;
        *(int*)((char*)(int)value + 0x84) = result;
    }
    return result;
}
