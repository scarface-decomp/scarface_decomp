// bin: xb
// va: 0x00197F50
// what: Sets the current selection to the given index when it is in range and refreshes the display.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00197690 { int sub_00197690(); };

extern "C" int __fastcall sub_00197F50(char* value, int unused, int value2)
{
    int result = value2;
    if (result >= 0) {
        if (result <= *(int*)((char*)(int)value + 8)) {
            *(int*)((char*)(int)value + 0x10) = result;
            result = (int)((C_00197690*)(int)value)->sub_00197690();
        }
    }
    return result;
}
