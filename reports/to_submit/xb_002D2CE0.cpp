// bin: xb
// va: 0x002D2CE0
// what: Frees a memory block from a global heap and subtracts its size from that heap's count of bytes in use.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004C0218;
struct C_00236ac7 { int sub_00236AC7(unsigned int, unsigned int, unsigned int); };
struct C_00237637 { int sub_00237637(unsigned int, unsigned int, unsigned int); };

extern "C" void __cdecl sub_002D2CE0(int value)
{
    int ptr;
    int value2;
    int ptr2;
    if (value != 0) {
        ptr = *(int*)((char*)DAT_004C0218 + 0x38);
        value2 = (int)((C_00237637*)ptr)->sub_00237637((unsigned int)ptr, (unsigned int)0, (unsigned int)value);
        ptr2 = DAT_004C0218;
        *(int*)((char*)ptr2 + 0x40) -= value2;
        ((C_00236ac7*)ptr2)->sub_00236AC7((unsigned int)*(int*)((char*)DAT_004C0218 + 0x38), (unsigned int)0, (unsigned int)value);
    }
    return;
}
