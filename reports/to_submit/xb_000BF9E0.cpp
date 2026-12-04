// bin: xb
// va: 0x000BF9E0
// what: Runs this frame's update steps for an object with all its links set, skipping some steps when a flag is set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_003A48F0;
struct C_000ab180 { int sub_000AB180(unsigned int); };
struct C_000bca90 { int sub_000BCA90(unsigned int); };
struct C_000bce30 { void sub_000BCE30(); };
struct C_000bdaa0 { void sub_000BDAA0(unsigned int, unsigned int); };
extern "C" void __stdcall sub_000BF740(unsigned int);

extern "C" int __fastcall sub_000BF9E0(char* value, int unused, int obj, int value2)
{
    int result = *(int*)((char*)(int)value + 8);
    if (result != 0) {
        result = *(int*)((char*)(int)value + 0xc);
        if (result != 0) {
            result = *(int*)((char*)(int)value + 4);
            if (result != 0) {
                if (!(DAT_003A48F0 > *(float*)((char*)obj + 0xc))) {
                    if (*(unsigned char*)((char*)result + 0x30) == 0) {
                        ((C_000bdaa0*)(int)value)->sub_000BDAA0((unsigned int)obj, (unsigned int)value2);
                        if ((unsigned char)(int)((C_000ab180*)*(int*)((char*)(int)value + 4))->sub_000AB180((unsigned int)16) == 0) {
                            ((C_000bce30*)(int)value)->sub_000BCE30();
                            sub_000BF740(obj);
                        }
                        result = (int)((C_000bca90*)(int)value)->sub_000BCA90((unsigned int)obj);
                    }
                }
            }
        }
    }
    return result;
}
