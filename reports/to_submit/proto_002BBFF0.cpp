// bin: proto
// va: 0x002BBFF0
// what: Adds a new entry for the given key with default settings unless one already exists, and returns the new entry or null.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0008d490 { void sub_0008D490(unsigned int); };
struct C_002bbe30 { int sub_002BBE30(unsigned int); };

extern "C" int __fastcall sub_002BBFF0(char* value, int unused, int value2, int value3)
{
    if ((int)((C_002bbe30*)(int)value)->sub_002BBE30((unsigned int)value2) != 0) {
        return 0;
    }
    int result = (*(int*)((char*)(int)value + 0x28) << 5) + *(int*)(int)value;
    ((C_0008d490*)result)->sub_0008D490((unsigned int)value2);
    *(int*)((char*)result + 4) = value3;
    *(int*)((char*)result + 0xc) = 1056964608;
    *(int*)((char*)result + 0x14) = 1056964608;
    *(int*)((char*)result + 8) = 1065353216;
    *(int*)((char*)result + 0x10) = -1086324736;
    *(int*)((char*)result + 0x18) = 1008981770;
    *(int*)((char*)result + 0x1c) = 1035489772;
    *(int*)((char*)(int)value + 0x28) += 1;
    return result;
}
