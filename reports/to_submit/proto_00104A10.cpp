// bin: proto
// va: 0x00104A10
// what: Unless stopped, checks the child action, restarting it when it reports success, and returns its status.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00102f90 { void sub_00102F90(); };
struct C_00102fb0 { int sub_00102FB0(); };

extern "C" int __fastcall sub_00104A10(char* value, int unused)
{
    unsigned char flag = *(unsigned char*)((char*)(int)value + 0xc);
    int result = 1;
    if (flag == 0) {
        result = (int)((C_00102fb0*)*(int*)((char*)(int)value + 8))->sub_00102FB0();
        if (result == 2) {
            ((C_00102f90*)*(int*)((char*)(int)value + 8))->sub_00102F90();
            result = 1;
        }
    }
    return result;
}
