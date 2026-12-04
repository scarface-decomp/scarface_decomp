// bin: proto
// va: 0x000BDCB0
// what: Updates a cached index from the linked item, passes the given value to every entry of its list, and sets the state to 2 with default settings.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00058AD0(...);
struct C_000bdbe0 { int sub_000BDBE0(unsigned int); };
struct C_000bddf0 { void sub_000BDDF0(); };
struct C_000d8e50 { int sub_000D8E50(unsigned int, unsigned int); };

extern "C" void __fastcall sub_000BDCB0(char* value, int unused, int value2)
{
    int v_l40[10];
    int value3 = *(int*)((char*)(int)value + 0xbc);
    if (value3 != 0) {
        *(unsigned short*)((char*)(int)value + 0xc0) = (unsigned short)(int)sub_00058AD0((unsigned int)value3);
    } else {
        *(unsigned short*)((char*)(int)value + 0xc0) = 65535;
    }
    int cursor = *(int*)((char*)(int)value + 0xc4);
    int value4 = *(int*)((char*)(int)value + 0xc8);
    if (cursor != value4) {
        do {
            *(int*)((char*)*(int*)cursor + 0x28) = value2;
            ((C_000bddf0*)*(int*)cursor)->sub_000BDDF0();
            cursor += 4;
        } while (cursor != value4);
    }
    int ptr = (int)&v_l40;
    *(int*)((char*)(int)value + 0xb4) = 2;
    ((C_000bdbe0*)(int)value)->sub_000BDBE0((unsigned int)(int)((C_000d8e50*)ptr)->sub_000D8E50((unsigned int)0, (unsigned int)1065353216));
    return;
}
