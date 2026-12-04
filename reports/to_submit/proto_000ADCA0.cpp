// bin: proto
// va: 0x000ADCA0
// what: Works out a result from the given values and passes two of the given object's values on to the object's linked item.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00041E30(...);
extern "C" int __cdecl sub_00041E70(...);
struct C_000acd80 { void sub_000ACD80(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall sub_000ADCA0(char* value, int unused, int value2, int obj, int value3)
{
    int v_l12[3];
    if (*(int*)(int)value != 0) {
        ((C_000acd80*)(int)value)->sub_000ACD80((unsigned int)value2, (unsigned int)obj, (unsigned int)value3, (unsigned int)(int)&v_l12);
        sub_00041E30((unsigned int)*(int*)(int)value, (unsigned int)*(int*)((char*)obj + 0xc));
        sub_00041E70((unsigned int)*(int*)(int)value, (unsigned int)*(int*)((char*)obj + 0x10));
    }
    return;
}
