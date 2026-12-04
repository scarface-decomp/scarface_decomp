// bin: xb
// va: 0x001C8080
// what: Runs the same reset step with 0 for each of the object's four slots.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_001c7ca0 { int sub_001C7CA0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_001C8080(char* value, int unused)
{
    int index = 0;
    do {
        ((C_001c7ca0*)(int)value)->sub_001C7CA0((unsigned int)index, (unsigned int)0);
        ++index;
    } while (index < 4);
    return;
}
