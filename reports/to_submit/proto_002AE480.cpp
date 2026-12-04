// bin: proto
// va: 0x002AE480
// what: Waits until the buffer has room for the given amount; returns false if the wait was cancelled.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0023F180(...);
extern "C" int __cdecl sub_0023F190(...);
extern "C" void __cdecl sub_0023F1D0(...);

extern "C" bool __cdecl sub_002AE480(int obj, int value)
{
    sub_0023F190((unsigned int)obj);
    if ((unsigned int)(*(int*)((char*)obj + 0x28) - *(int*)((char*)obj + 0x2c)) <= (unsigned int)value) {
        *(int*)((char*)obj + 0x34) = value;
        sub_0023F180((unsigned int)obj);
        sub_0023F1D0((unsigned int)(obj + 32));
        sub_0023F190((unsigned int)obj);
        if (*(unsigned char*)((char*)obj + 0x3c) != 0) {
            *(unsigned char*)((char*)obj + 0x3c) = 0;
            sub_0023F180((unsigned int)obj);
            return (bool)false;
        }
    }
    sub_0023F180((unsigned int)obj);
    return (bool)true;
}
