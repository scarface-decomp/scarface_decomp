// bin: xb
// va: 0x000A1B20
// what: Updates a linked animation or effect with a rate worked out from the vehicle's speed and a stored scale.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039DD50;
struct C_000a0cf0 { int sub_000A0CF0(); };
struct C_000a76d0 { int sub_000A76D0(float); };
struct C_000ab1c0 { int sub_000AB1C0(); };

extern "C" void __fastcall sub_000A1B20(char* value, int unused, int obj, int value2)
{
    unsigned char flag;
    int ptr3;
    int ptr4;
    float f;
    float f2;
    float f3;
    int ptr = (int)((C_000ab1c0*)*(int*)((char*)(int)value + 4))->sub_000AB1C0();
    int ptr2 = ptr;
    if (ptr2 != 0) {
        ptr = (int)((C_000a0cf0*)*(int*)((char*)(int)value + 8))->sub_000A0CF0();
        if (ptr != 0) {
            flag = (unsigned char)value2;
            ptr3 = *(int*)((char*)ptr + 0x28);
            do {
                if (flag != 0) {
                    if (ptr3 != 0) {
                        ptr4 = *(int*)((char*)ptr3 + 4);
                        break;
                    }
                }
                if (*(unsigned char*)((char*)*(int*)((char*)(int)value + 4) + 0x52c) == 0) {
                    return;
                }
                ptr4 = *(int*)((char*)ptr + 0x20);
            } while (0);
            if (ptr4 != 0) {
                f = *(float*)ptr2;
                f2 = DAT_0039DD50;
                *(float*)&value2 = f;
                value2 &= 2147483647;
                f3 = *(float*)((char*)obj + 0xec) * *(float*)&value2;
                if (f2 > f3) {
                    f3 = f2;
                }
                ptr = (int)((C_000a76d0*)ptr4)->sub_000A76D0(*(float*)((char*)obj + 0x68) / f3);
            }
        }
    }
    return;
}
