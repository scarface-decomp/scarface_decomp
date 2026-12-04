// bin: proto
// va: 0x0010BD20
// what: Starts the react-to-visible-gun AI task: resets its base part, arms a 60-second timer and sets its state to 2.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000bae60 { int sub_000BAE60(unsigned int); };
extern "C" int __cdecl sub_000F1DD0(...);
extern "C" void __cdecl sub_000F2750(...);

extern "C" void __fastcall sub_0010BD20(char* value, int unused)
{
    int value2;
    if ((int)value != 0) {
        value2 = (int)value + 84;
    } else {
        value2 = 0;
    }
    sub_000F2750((unsigned int)value2);
    ((C_000bae60*)((int)value + 196))->sub_000BAE60((unsigned int)(int)sub_000F1DD0((unsigned int)60000, (unsigned int)1056964608));
    *(int*)((char*)(int)value + 0xb0) = 2;
    return;
}
