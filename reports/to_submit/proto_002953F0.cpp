// bin: proto
// va: 0x002953F0
// what: Frees a block from a global heap and subtracts its size from that heap's running total of used bytes.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00490C70;
struct C_001f4541 { int sub_001F4541(unsigned int, unsigned int, unsigned int); };
struct C_001f50b1 { int sub_001F50B1(unsigned int, unsigned int, unsigned int); };

extern "C" void __cdecl sub_002953F0(int value)
{
    int ptr;
    int value2;
    int ptr2;
    if (value != 0) {
        ptr = *(int*)((char*)DAT_00490C70 + 0x28);
        value2 = (int)((C_001f50b1*)ptr)->sub_001F50B1((unsigned int)ptr, (unsigned int)0, (unsigned int)value);
        ptr2 = DAT_00490C70;
        *(int*)((char*)ptr2 + 0x30) -= value2;
        ((C_001f4541*)ptr2)->sub_001F4541((unsigned int)*(int*)((char*)DAT_00490C70 + 0x28), (unsigned int)0, (unsigned int)value);
    }
    return;
}
