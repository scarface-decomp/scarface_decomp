// bin: proto
// va: 0x0008C800
// what: Copies a three-float vector into the object at +0x20 and passes it on to another of its methods.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0008c6c0 { void sub_0008C6C0(unsigned int); };

extern "C" void __fastcall sub_0008C800(char* value, int unused, int obj)
{
    int ptr = obj;
    int value2 = *(int*)ptr;
    int ptr2 = (int)value + 32;
    *(int*)ptr2 = value2;
    *(int*)((char*)ptr2 + 4) = *(int*)((char*)ptr + 4);
    *(int*)((char*)ptr2 + 8) = *(int*)((char*)ptr + 8);
    obj = ptr2;
    ((C_0008c6c0*)(int)value)->sub_0008C6C0((unsigned int)obj);
    return;
}
