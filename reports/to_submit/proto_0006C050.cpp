// bin: proto
// va: 0x0006C050
// what: Sets up a table with the given number of empty slots and a data buffer of the given size, and adds it to a global list of tables.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00452FCC;
extern "C" int __cdecl sub_00025140(...);
extern "C" int __cdecl sub_002018F0(...);

extern "C" int __fastcall sub_0006C050(char* value, int unused, int value2, int value3)
{
    *(int*)(int)value = (int)sub_002018F0((unsigned int)3, (unsigned int)(value2 << 2));
    int index = 0;
    if ((unsigned int)value2 > 0) {
        do {
            *(int*)((char*)*(int*)(int)value + index * 4) = 0;
            ++index;
        } while ((unsigned int)index < (unsigned int)value2);
    }
    *(int*)((char*)(int)value + 4) = value2;
    *(int*)((char*)(int)value + 8) = 0;
    *(int*)((char*)(int)value + 0xc) = value3;
    int value4 = (int)sub_00025140((unsigned int)value3, (unsigned int)3);
    *(int*)((char*)(int)value + 0x10) = value4;
    *(int*)((char*)(int)value + 0x14) = value4;
    *(int*)((char*)(int)value + 0x18) = DAT_00452FCC;
    DAT_00452FCC = (int)value;
    return (int)value;
}
