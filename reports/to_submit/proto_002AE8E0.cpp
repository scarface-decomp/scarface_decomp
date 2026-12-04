// bin: proto
// va: 0x002AE8E0
// what: Wakes anything waiting on the buffer, marking the waits cancelled, and resets its fill counters.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0023F180(...);
extern "C" void __cdecl sub_0023F190(...);
extern "C" void __cdecl sub_0023F1E0(...);

extern "C" void __cdecl sub_002AE8E0(int obj)
{
    int value;
    int value2;
    sub_0023F190((unsigned int)obj);
    if (*(int*)((char*)obj + 0x38) != 0) {
        value = obj + 28;
        *(unsigned char*)((char*)obj + 0x3d) = 1;
        sub_0023F1E0((unsigned int)value);
    }
    if (*(int*)((char*)obj + 0x34) != 0) {
        value2 = obj + 32;
        *(unsigned char*)((char*)obj + 0x3c) = 1;
        sub_0023F1E0((unsigned int)value2);
    }
    sub_0023F190((unsigned int)obj);
    *(int*)((char*)obj + 0x2c) = 0;
    *(int*)((char*)obj + 0x30) = 0;
    *(int*)((char*)obj + 0x38) = 0;
    *(int*)((char*)obj + 0x34) = 0;
    sub_0023F180((unsigned int)obj);
    sub_0023F180((unsigned int)obj);
    return;
}
