// bin: proto
// va: 0x0024EE80
// what: Hands back a shared, lazily created object through the output for one specific type and ID pair; otherwise clears the output and returns an error code.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0048E038;
extern "C" int __cdecl sub_00025120(...);
struct C_0024ee20 { int sub_0024EE20(unsigned int); };
extern "C" int __stdcall sub_00314370(unsigned int);

extern "C" int __cdecl sub_0024EE80(int value, int value2, int obj)
{
    int value3;
    int ptr;
    if (value == 18) {
        if (value2 == 11) {
            value3 = DAT_0048E038;
            if (value3 == 0) {
                ptr = (int)sub_00025120((unsigned int)20);
                if (ptr != 0) {
                    value3 = (int)((C_0024ee20*)ptr)->sub_0024EE20((unsigned int)(int)sub_00314370(0));
                } else {
                    value3 = 0;
                }
                DAT_0048E038 = value3;
            }
            *(int*)obj = value3;
            return 1;
        }
    }
    *(int*)obj = 0;
    return 100;
}
