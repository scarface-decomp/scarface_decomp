// verify: python portal/verify.py reports/to_submit/pc_005A6C40.cpp --va 0x005A6C40 --bin pc --match '?sub_005A6C40@'
// bin: pc
// va: 0x005A6C40
// what: One digit of a number: the digit index places from the end, or 0.
// how: clean room, written from docs/cleanroom/SPEC-050-hud-menu-items-meters-and-small-hud-members.md
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);
const char* __cdecl sub_004C0CE0(int a);

class Class_005A6C40
{
public:
    int sub_005A6C40(int a, int index);
};

extern "C" unsigned int __cdecl strlen(const char* text);
#pragma intrinsic(strlen)

int Class_005A6C40::sub_005A6C40(int a, int index)
{
    const char* text = sub_004C0CE0(a);
    int length = strlen(text);
    if (index > length)
        return 0;
    char digit[2] = { 0, 0 };
    digit[0] = text[length - index];
    return atoi(digit);
}
