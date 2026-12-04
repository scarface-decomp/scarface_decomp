// bin: proto
// va: 0x00155BA0
// what: Updates the linked character and, when the linked object still exists, resets and restarts this controller.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00028120(...);
struct C_00149d30 { void sub_00149D30(); };
struct C_00154af0 { void sub_00154AF0(); };
struct C_00154e60 { void sub_00154E60(unsigned int); };

extern "C" void __fastcall sub_00155BA0(char* value, int unused)
{
    ((C_00149d30*)*(int*)((char*)(int)value + 0x90))->sub_00149D30();
    if ((int)sub_00028120((unsigned int)*(int*)((char*)(int)value + 0x94)) != 0) {
        ((C_00154e60*)(int)value)->sub_00154E60((unsigned int)0);
        ((C_00154af0*)(int)value)->sub_00154AF0();
        return;
    }
    return;
}
