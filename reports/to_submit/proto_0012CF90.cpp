// bin: proto
// va: 0x0012CF90
// what: Sets the boat AI task's target object, also storing the object's value at +0xC4 (or zero when there is none).
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0008d4c0 { int sub_0008D4C0(unsigned int); };
struct C_0012dc60 { void sub_0012DC60(unsigned int); };

extern "C" int __fastcall sub_0012CF90(char* value, int unused, int obj)
{
    int result2;
    ((C_0012dc60*)(int)value)->sub_0012DC60((unsigned int)obj);
    int result = (int)((C_0008d4c0*)((int)value + 40))->sub_0008D4C0((unsigned int)obj);
    if (obj != 0) {
        result2 = *(int*)((char*)obj + 0xc4);
        *(int*)((char*)(int)value + 0x2c) = result2;
        return result2;
    }
    *(int*)((char*)(int)value + 0x2c) = 0;
    return result;
}
