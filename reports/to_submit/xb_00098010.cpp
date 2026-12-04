// bin: xb
// va: 0x00098010
// what: Copies a 3D vector into the object and passes it to a follow-up update.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00097ed0 { void sub_00097ED0(unsigned int); };

extern "C" void __fastcall sub_00098010(char* value, int unused, int obj)
{
    int ptr = obj;
    int value2 = *(int*)ptr;
    int ptr2 = (int)value + 32;
    *(int*)ptr2 = value2;
    *(int*)((char*)ptr2 + 4) = *(int*)((char*)ptr + 4);
    *(int*)((char*)ptr2 + 8) = *(int*)((char*)ptr + 8);
    obj = ptr2;
    ((C_00097ed0*)(int)value)->sub_00097ED0((unsigned int)obj);
    return;
}
