// bin: proto
// va: 0x000BE4F0
// what: Sets the object's state to 3 when it is active and applies default settings.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000be360 { int sub_000BE360(unsigned int); };
struct C_000d8e50 { int sub_000D8E50(unsigned int, unsigned int); };

extern "C" void __fastcall sub_000BE4F0(char* value, int unused)
{
    int v_l40[10];
    if (*(int*)(int)value != 0) {
        *(int*)(int)value = 3;
    }
    ((C_000be360*)(int)value)->sub_000BE360((unsigned int)(int)((C_000d8e50*)(int)&v_l40)->sub_000D8E50((unsigned int)0, (unsigned int)1065353216));
    return;
}
