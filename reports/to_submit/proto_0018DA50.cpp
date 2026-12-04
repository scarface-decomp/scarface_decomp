// bin: proto
// va: 0x0018DA50
// what: Sets up the target HUD from the given message's type, then runs the base HUD's version of this method.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0016e200 { int sub_0016E200(unsigned int); };
struct C_0018d980 { void sub_0018D980(unsigned int); };

extern "C" void __fastcall sub_0018DA50(char* value, int unused, int obj)
{
    int value2 = *(int*)((char*)*(int*)((char*)obj + 4) + 8);
    *(int*)((char*)(int)value + 0x90) = value2;
    ((C_0018d980*)(int)value)->sub_0018D980((unsigned int)value2);
    ((C_0016e200*)(int)value)->sub_0016E200((unsigned int)obj);
    return;
}
