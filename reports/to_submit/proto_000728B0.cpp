// bin: proto
// va: 0x000728B0
// what: Turns the object's mode on or off: on runs its setup steps, off resets it and adjusts its two linked parts.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000703b0 { void sub_000703B0(); };
struct C_00070500 { void sub_00070500(); };
struct C_00070540 { int sub_00070540(); };
struct C_000705d0 { void sub_000705D0(); };
struct C_00071740 { int sub_00071740(); };
struct C_000722e0 { void sub_000722E0(unsigned int); };
struct C_000725f0 { void sub_000725F0(); };
struct C_00076150 { int sub_00076150(unsigned int); };

extern "C" int __fastcall sub_000728B0(char* value, int unused, int value2, int value3)
{
    int ptr;
    int ptr2;
    int result = *(int*)((char*)(int)value + 0x88);
    if (result != 0) {
        *(unsigned char*)((char*)(int)value + 0x131) = (unsigned char)value2;
        if ((unsigned char)value2 == 0) {
            ((C_00070500*)(int)value)->sub_00070500();
            result = (int)((C_00070540*)(int)value)->sub_00070540();
            ptr = *(int*)((char*)(int)value + 0xa8);
            if (ptr != 0) {
                result = *(int*)((char*)ptr + 0x2c);
                if (((unsigned char)result & 15) != 0) {
                    result = (int)((C_00076150*)ptr)->sub_00076150((unsigned int)400);
                }
            }
            ptr2 = *(int*)((char*)(int)value + 0xac);
            if (ptr2 == 0) {
                return result;
            }
            result = *(int*)((char*)ptr2 + 0x2c);
            if (((unsigned char)result & 15) == 0) {
                return result;
            }
            return (int)((C_00076150*)ptr2)->sub_00076150((unsigned int)400);
        }
        ((C_000722e0*)(int)value)->sub_000722E0((unsigned int)value3);
        ((C_000703b0*)(int)value)->sub_000703B0();
        ((C_000705d0*)(int)value)->sub_000705D0();
        ((C_000725f0*)(int)value)->sub_000725F0();
        result = (int)((C_00071740*)(int)value)->sub_00071740();
        *(unsigned char*)((char*)(int)value + 0x12d) = 0;
    }
    return result;
}
