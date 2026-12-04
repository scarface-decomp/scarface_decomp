// bin: proto
// va: 0x000B6B00
// what: Calls another method with the given value on each object in the given set.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00027240 { int sub_00027240(unsigned int); };
struct C_0008e380 { int sub_0008E380(); };
struct C_000b7200 { int sub_000B7200(unsigned int); };

extern "C" void __stdcall sub_000B6B00(int value, int obj)
{
    int value2;
    int value3;
    int index;
    int ptr;
    if (value != 0) {
        if (obj != 0) {
            value2 = (int)((C_0008e380*)(obj + 48))->sub_0008E380();
            value3 = (short)value2;
            index = 0;
            if (value3 > 0) {
                do {
                    ptr = (int)((C_00027240*)obj)->sub_00027240((unsigned int)index);
                    value2 = (int)((C_000b7200*)ptr)->sub_000B7200((unsigned int)value);
                    ++index;
                } while (index < value3);
            }
        }
    }
    return;
}
