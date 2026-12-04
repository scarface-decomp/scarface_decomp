// bin: xb
// va: 0x000CE210
// what: Stores a looked-up id, passes a value to every item in the object's list and starts each one, then sets its state to 2.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00063160(...);
struct C_000ce140 { int sub_000CE140(unsigned int); };
struct C_000ce370 { void sub_000CE370(); };
struct C_000eb530 { int sub_000EB530(unsigned int, unsigned int); };

extern "C" void __fastcall sub_000CE210(char* value, int unused, int value2)
{
    int v_l40[10];
    int value3 = *(int*)((char*)(int)value + 0xa0);
    if (value3 != 0) {
        *(unsigned short*)((char*)(int)value + 0xa4) = (unsigned short)(int)sub_00063160((unsigned int)value3);
    } else {
        *(unsigned short*)((char*)(int)value + 0xa4) = 65535;
    }
    int cursor = *(int*)((char*)(int)value + 0xa8);
    int value4 = *(int*)((char*)(int)value + 0xac);
    if (cursor != value4) {
        do {
            *(int*)((char*)*(int*)cursor + 0x28) = value2;
            ((C_000ce370*)*(int*)cursor)->sub_000CE370();
            cursor += 4;
        } while (cursor != value4);
    }
    int ptr = (int)&v_l40;
    *(int*)((char*)(int)value + 0x98) = 2;
    ((C_000ce140*)(int)value)->sub_000CE140((unsigned int)(int)((C_000eb530*)ptr)->sub_000EB530((unsigned int)0, (unsigned int)1065353216));
    return;
}
