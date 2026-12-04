// bin: proto
// va: 0x002A3340
// what: Creates a zeroed 256-byte block, fills it from the given data and registers it for later cleanup; returns the filled block.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
extern "C" int __cdecl sub_00025120(...);
extern "C" void __cdecl sub_00298F60(...);
struct C_002a3390 { int sub_002A3390(unsigned int); };

extern "C" int __cdecl sub_002A3340(int value, int obj)
{
    int ptr = (int)sub_00025120((unsigned int)256);
    if (ptr != 0) {
        memset((void*)ptr, 0, (unsigned int)256);
    } else {
        ptr = 0;
    }
    int result = (int)((C_002a3390*)obj)->sub_002A3390((unsigned int)ptr);
    sub_00298F60((unsigned int)value, (unsigned int)result);
    return result;
}
