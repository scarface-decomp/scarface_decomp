// bin: proto
// va: 0x000997E0
// what: Updates the helicopter's movement each frame when it has what it needs and is not stopped, then runs the general vehicle update.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037D4CC;
struct C_00098fe0 { void sub_00098FE0(unsigned int); };
struct C_00099110 { void sub_00099110(unsigned int, unsigned int); };
struct C_000a47d0 { int sub_000A47D0(unsigned int); };

extern "C" void __fastcall sub_000997E0(char* value, int unused, int obj)
{
    int ptr;
    int value2;
    if (!(DAT_0037D4CC > *(float*)((char*)obj + 0xc))) {
        ptr = *(int*)((char*)(int)value + 4);
        if (ptr != 0) {
            if (*(int*)((char*)(int)value + 8) != 0) {
                value2 = *(int*)((char*)ptr + 0x28);
                if (value2 != 0) {
                    if (*(unsigned char*)((char*)ptr + 0x30) == 0) {
                        ((C_00099110*)(int)value)->sub_00099110((unsigned int)obj, (unsigned int)value2);
                        ((C_00098fe0*)(int)value)->sub_00098FE0((unsigned int)obj);
                        ptr = (int)((C_000a47d0*)(int)value)->sub_000A47D0((unsigned int)obj);
                    }
                }
            }
        }
    }
    return;
}
