// bin: proto
// va: 0x000B2060
// what: Runs the object's per-frame update steps when its three linked objects are set, the frame time is long enough and it is not stopped.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037D4CC;
struct C_0009f120 { int sub_0009F120(unsigned int); };
struct C_000af330 { int sub_000AF330(unsigned int); };
struct C_000af720 { void sub_000AF720(); };
struct C_000b0460 { void sub_000B0460(unsigned int, unsigned int); };
extern "C" void __stdcall sub_000B1E10(unsigned int);

extern "C" int __fastcall sub_000B2060(char* value, int unused, int obj, int value2)
{
    int result = *(int*)((char*)(int)value + 8);
    if (result != 0) {
        result = *(int*)((char*)(int)value + 0xc);
        if (result != 0) {
            result = *(int*)((char*)(int)value + 4);
            if (result != 0) {
                if (!(DAT_0037D4CC > *(float*)((char*)obj + 0xc))) {
                    if (*(unsigned char*)((char*)result + 0x30) == 0) {
                        ((C_000b0460*)(int)value)->sub_000B0460((unsigned int)obj, (unsigned int)value2);
                        if ((unsigned char)(int)((C_0009f120*)*(int*)((char*)(int)value + 4))->sub_0009F120((unsigned int)16) == 0) {
                            ((C_000af720*)(int)value)->sub_000AF720();
                            sub_000B1E10(obj);
                        }
                        result = (int)((C_000af330*)(int)value)->sub_000AF330((unsigned int)obj);
                    }
                }
            }
        }
    }
    return result;
}
