// bin: proto
// va: 0x0010B610
// what: Copies two 3-float vectors from the task's owner (at +96 and +80) into the AI task's own fields at +0xEC and +0xF8.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000eeaa0 { int sub_000EEAA0(); };

extern "C" int __fastcall sub_0010B610(char* value, int unused)
{
    int ptr = (int)((C_000eeaa0*)(int)value)->sub_000EEAA0() + 96;
    *(int*)((char*)(int)value + 0xec) = *(int*)ptr;
    *(int*)((char*)(int)value + 0xf0) = *(int*)((char*)ptr + 4);
    *(int*)((char*)(int)value + 0xf4) = *(int*)((char*)ptr + 8);
    int ptr2 = (int)((C_000eeaa0*)(int)value)->sub_000EEAA0() + 80;
    *(int*)((char*)(int)value + 0xf8) = *(int*)ptr2;
    *(int*)((char*)(int)value + 0xfc) = *(int*)((char*)ptr2 + 4);
    int result = *(int*)((char*)ptr2 + 8);
    *(int*)((char*)(int)value + 0x100) = result;
    return result;
}
