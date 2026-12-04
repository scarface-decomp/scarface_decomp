// bin: xb
// va: 0x000A5620
// what: Updates the helicopter's movement for this frame when it has a driver and a body and the frame time is large enough.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_003A48F0;
struct C_000a4e20 { void sub_000A4E20(unsigned int); };
struct C_000a4f50 { void sub_000A4F50(unsigned int, unsigned int); };
struct C_000b1cb0 { int sub_000B1CB0(unsigned int); };

extern "C" void __fastcall sub_000A5620(char* value, int unused, int obj)
{
    int ptr;
    int value2;
    if (!(DAT_003A48F0 > *(float*)((char*)obj + 0xc))) {
        ptr = *(int*)((char*)(int)value + 4);
        if (ptr != 0) {
            if (*(int*)((char*)(int)value + 8) != 0) {
                value2 = *(int*)((char*)ptr + 0x28);
                if (value2 != 0) {
                    if (*(unsigned char*)((char*)ptr + 0x30) == 0) {
                        ((C_000a4f50*)(int)value)->sub_000A4F50((unsigned int)obj, (unsigned int)value2);
                        ((C_000a4e20*)(int)value)->sub_000A4E20((unsigned int)obj);
                        ptr = (int)((C_000b1cb0*)(int)value)->sub_000B1CB0((unsigned int)obj);
                    }
                }
            }
        }
    }
    return;
}
