// bin: proto
// va: 0x001DD2A0
// what: Switches a state on or off by calling one of two methods when it changes, then records whether a linked object exists.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001db970 { void sub_001DB970(); };
struct C_001dd130 { void sub_001DD130(); };

extern "C" bool __fastcall sub_001DD2A0(char* value, int unused, int value2)
{
    if (*(unsigned char*)((char*)(int)value + 0xb8) != (unsigned char)value2) {
        if ((unsigned char)value2 != 0) {
            ((C_001dd130*)(int)value)->sub_001DD130();
        } else {
            ((C_001db970*)(int)value)->sub_001DB970();
        }
    }
    bool result = *(int*)((char*)(int)value + 0xbc) != 0;
    *(unsigned char*)((char*)(int)value + 0xb8) = result;
    return result;
}
