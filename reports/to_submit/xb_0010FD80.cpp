// bin: xb
// va: 0x0010FD80
// what: Looks up an entry for the given value and returns the pointer it holds at +8, or 0 when there is none.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_0010FA70(unsigned int);

extern "C" int __stdcall sub_0010FD80(int value)
{
    int result;
    int ptr = (int)sub_0010FA70(value);
    if (ptr != 0) {
        result = *(int*)((char*)ptr + 8);
        if (result != 0) {
            return result;
        }
    }
    result = 0;
    return result;
}
