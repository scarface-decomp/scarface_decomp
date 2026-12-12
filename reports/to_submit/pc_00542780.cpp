// verify: python portal/verify.py reports/to_submit/pc_00542780.cpp --va 0x00542780 --bin pc --match '?sub_00542780@'
// bin: pc
// va: 0x00542780
// what: Resets slot 3 of the character, then passes the inverse of the flag to its slot-3 entry.
// how: clean room, written from docs/cleanroom/SPEC-043-ai-commands-flee-follow-path-car-race-and-behaviour-slots.md section 5
// tool: claude-opus-5-5

extern int DAT_00824D20;        // the slot-3 default

class Class_00557D00
{
public:
    int sub_00557D00(bool value);
};

class Class_005758F0
{
public:
    void sub_005758F0(int slot, int value);
    Class_00557D00* sub_005759B0(int slot, int a2);
};

int __cdecl sub_00542780(Class_005758F0* c, bool flag)
{
    c->sub_005758F0(3, DAT_00824D20);
    Class_00557D00* v = c->sub_005759B0(3, 1);
    return v->sub_00557D00(!flag);
}
