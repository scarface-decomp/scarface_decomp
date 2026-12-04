// bin: proto
// va: 0x000B2530
// what: Runs the object's full per-frame update (several steps on its parts) when its linked objects are set and the frame time is long enough.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01(int);
};

extern "C" float DAT_0037D4CC;
struct C_00091440 { int sub_00091440(); };
struct C_00094f00 { int sub_00094F00(); };
struct C_000aae30 { int sub_000AAE30(); };
struct C_000aaee0 { int sub_000AAEE0(); };
struct C_000ac5d0 { void sub_000AC5D0(unsigned int); };
struct C_000ad6f0 { void sub_000AD6F0(unsigned int); };
struct C_000af280 { int sub_000AF280(); };
struct C_000af330 { int sub_000AF330(unsigned int); };
struct C_000af560 { void sub_000AF560(); };
struct C_000af620 { void sub_000AF620(); };
struct C_000b0460 { void sub_000B0460(unsigned int, unsigned int); };
struct C_000b0f70 { void sub_000B0F70(unsigned int); };
struct C_000b24a0 { void sub_000B24A0(unsigned int); };

extern "C" void __fastcall sub_000B2530(char* value, int unused, int obj, int value2)
{
    int value3;
    int ptr2;
    int ptr = *(int*)((char*)(int)value + 8);
    if (ptr != 0) {
        value3 = *(int*)((char*)(int)value + 0xc);
        if (value3 != 0) {
            value3 = *(int*)((char*)(int)value + 4);
            if (value3 != 0) {
                value3 = *(int*)((char*)(int)value + 0xf4);
                if (value3 != 0) {
                    if (!(DAT_0037D4CC > *(float*)((char*)obj + 0xc))) {
                        value3 = (int)((C_00094f00*)ptr)->sub_00094F00();
                        if (value3 != 0) {
                            ((C_000b0460*)(int)value)->sub_000B0460((unsigned int)obj, (unsigned int)value2);
                            ((C_000af560*)(int)value)->sub_000AF560();
                            ((VObject*)((int)value + 428))->Unk_01(obj);
                            ((C_000b0f70*)(int)value)->sub_000B0F70((unsigned int)obj);
                            if ((unsigned char)(int)((C_00091440*)(int)value)->sub_00091440() != 0) {
                                *(unsigned char*)((char*)*(int*)((char*)(int)value + 8) + 0x54) = 1;
                            }
                            ((C_000af620*)(int)value)->sub_000AF620();
                            ((C_000b24a0*)(int)value)->sub_000B24A0((unsigned int)obj);
                            ((C_000ac5d0*)((int)value + 520))->sub_000AC5D0((unsigned int)obj);
                            if ((unsigned char)(int)((C_000af280*)(int)value)->sub_000AF280() != 0) {
                                ptr2 = (int)value + 568;
                                if ((unsigned char)(int)((C_000aae30*)ptr2)->sub_000AAE30() != 0) {
                                    if ((unsigned char)(int)((C_000aaee0*)ptr2)->sub_000AAEE0() != 0) {
                                        ((C_000ad6f0*)ptr2)->sub_000AD6F0((unsigned int)((int)value + 252));
                                    }
                                }
                            }
                            value3 = (int)((C_000af330*)(int)value)->sub_000AF330((unsigned int)obj);
                        }
                    }
                }
            }
        }
    }
    return;
}
