// bin: proto
// va: 0x0029C610
// what: Clears the string buffer, copies the given text into it and records its length; returns true on success.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" int __cdecl sub_0029BE60(...);
struct C_0029bf00 { int sub_0029BF00(unsigned int); };
extern "C" void __cdecl sub_0029BF40(...);

extern "C" bool __cdecl sub_0029C610(int obj, int obj2)
{
    sub_0029BF40((unsigned int)obj);
    if ((unsigned char)(int)sub_0029BE60((unsigned int)obj, (unsigned int)obj2) != 0) {
        ((C_0029bf00*)obj)->sub_0029BF00((unsigned int)(int)strlen((char*)obj2));
        return (bool)true;
    }
    return (bool)false;
}
