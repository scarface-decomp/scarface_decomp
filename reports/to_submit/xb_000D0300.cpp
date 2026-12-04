// bin: xb
// va: 0x000D0300
// what: When its linked object reports at least a set threshold (1000 when none), stops the object at +0x17C and passes the value on; returns whether it did.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0042F578;
struct C_00022110 { void sub_00022110(); };
struct C_000d8a00 { int sub_000D8A00(); };
struct C_000d8cf0 { int sub_000D8CF0(unsigned int); };

extern "C" bool __fastcall sub_000D0300(char* value, int unused, int value2)
{
    int ptr2;
    int ptr = *(int*)((char*)(int)value + 0x178);
    int value3 = 1000;
    if (ptr != 0) {
        value3 = (int)((C_000d8a00*)ptr)->sub_000D8A00();
    }
    if (value3 >= DAT_0042F578) {
        ptr2 = *(int*)((char*)(int)value + 0x17c);
        if (ptr2 != 0) {
            ((C_00022110*)ptr2)->sub_00022110();
        }
        ((C_000d8cf0*)*(int*)((char*)(int)value + 0x178))->sub_000D8CF0((unsigned int)value2);
        return (bool)true;
    }
    return (bool)false;
}
