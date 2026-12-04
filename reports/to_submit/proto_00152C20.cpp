// bin: proto
// va: 0x00152C20
// what: Updates a character controller unless the character fails two checks, using one routine for one kind of character and another otherwise.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00462DD4;
struct C_00148210 { int sub_00148210(); };
struct C_00148450 { int sub_00148450(); };
struct C_001529f0 { int sub_001529F0(unsigned int); };
struct C_00152bb0 { int sub_00152BB0(unsigned int); };

extern "C" void __fastcall sub_00152C20(char* value, int unused, int value2)
{
    int value3 = (int)((C_00148210*)*(int*)(int)value)->sub_00148210();
    if ((unsigned char)value3 == 0) {
        if ((unsigned char)(int)((C_00148450*)*(int*)(int)value)->sub_00148450() != 0) {
            *(int*)((char*)(int)value + 4) = 0;
            return;
        }
        if (*(int*)((char*)*(int*)(int)value + 0x10) == DAT_00462DD4) {
            ((C_001529f0*)(int)value)->sub_001529F0((unsigned int)value2);
            return;
        }
        value3 = (int)((C_00152bb0*)(int)value)->sub_00152BB0((unsigned int)value2);
    }
    return;
}
