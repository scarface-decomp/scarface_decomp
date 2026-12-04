// bin: proto
// va: 0x001DA130
// what: Runs the base airplane step, sets a flag, and deletes a linked character when either of two flags on the helicopter is set.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00028570 { void sub_00028570(); };
struct C_0015b240 { int sub_0015B240(); };
struct C_001df500 { void sub_001DF500(); };

extern "C" void __fastcall sub_001DA130(char* value, int unused)
{
    int ptr2;
    ((C_001df500*)(int)value)->sub_001DF500();
    *(unsigned char*)((char*)(int)value + 0x6c8) = 1;
    int ptr = (int)((C_0015b240*)(int)value)->sub_0015B240();
    if (ptr != 0) {
        ptr2 = (int)value + 72;
        if (ptr2 != 0) {
            if (*(unsigned char*)((char*)ptr2 + 0xb8) == 0) {
                if (*(unsigned char*)((char*)ptr2 + 0xb9) == 0) {
                    return;
                }
            }
            ((C_00028570*)ptr)->sub_00028570();
            return;
        }
    }
    return;
}
