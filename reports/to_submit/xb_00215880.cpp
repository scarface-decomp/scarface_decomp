// bin: xb
// va: 0x00215880
// what: Runs the base airplane step and sets a flag, clearing it again and notifying the handled object when its physics state bits are set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0002b060 { void sub_0002B060(); };
struct C_000abc70 { int sub_000ABC70(); };
struct C_0021ad60 { void sub_0021AD60(); };

extern "C" void __fastcall sub_00215880(char* value, int unused)
{
    int ptr2;
    ((C_0021ad60*)(int)value)->sub_0021AD60();
    *(unsigned char*)((char*)(int)value + 0x6e8) = 1;
    int ptr = (int)((C_000abc70*)(int)value)->sub_000ABC70();
    if (ptr != 0) {
        ptr2 = (int)value + 72;
        if (ptr2 != 0) {
            if ((*(unsigned char*)((char*)ptr2 + 0x100) & 3) != 0) {
                *(unsigned char*)((char*)(int)value + 0x6e8) = 0;
                ((C_0002b060*)ptr)->sub_0002B060();
                return;
            }
        }
    }
    return;
}
