// bin: proto
// va: 0x00143010
// what: Returns true when either of two character checks passes, or the state is 4 or 7 and a time limit (longer for some weapon types) has not run out.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0040A7CC;
extern "C" int DAT_0040A7D0;
extern "C" int DAT_0045A0EC;
struct C_00148270 { int sub_00148270(); };
struct C_0014a960 { int sub_0014A960(); };
struct C_0014cb10 { int sub_0014CB10(); };
struct C_001b8320 { int sub_001B8320(); };

extern "C" bool __fastcall sub_00143010(char* value, int unused)
{
    int ptr;
    int value3;
    int value4;
    int value5;
    int value6;
    bool result;
    int value2 = (int)((C_00148270*)*(int*)((char*)(int)value + 0xb8))->sub_00148270();
    if ((unsigned char)value2 == 0) {
        value2 = (int)((C_0014cb10*)*(int*)((char*)(int)value + 0xb8))->sub_0014CB10();
        if ((unsigned char)value2 == 0) {
            value2 = *(int*)((char*)(int)value + 0x30);
            if (value2 == 4 || value2 == 7) {
                ptr = *(int*)((char*)(int)value + 0xb8);
                value3 = DAT_0040A7D0;
                value4 = (int)((C_001b8320*)(int)((C_0014a960*)ptr)->sub_0014A960())->sub_001B8320();
                if (value4 == 5 || !(value4 != 6 && (value4 != 7 && (value4 != 8 && (value4 != 9 && (value4 != 12 && value4 != 13)))))) {
                    value3 = DAT_0040A7CC;
                }
                value5 = *(int*)((char*)(int)value + 0xc0);
                value6 = *(int*)((char*)DAT_0045A0EC + 0x2c);
                value2 = value5 + value3;
                if ((unsigned int)value2 > (unsigned int)value6) {
                    result = true;
                    return result;
                }
            }
            return (bool)false;
        }
    }
    result = true;
    return result;
}
