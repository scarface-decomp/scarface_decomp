// verify: python portal/verify.py reports/to_submit/pc_00542540.cpp --va 0x00542540 --bin pc --match '?sub_00542540@'
// bin: pc
// va: 0x00542540
// what: The slot-2 behaviour: makes it from the default, or keeps it when it is still the default.
// how: clean room, written from docs/cleanroom/SPEC-043-ai-commands-flee-follow-path-car-race-and-behaviour-slots.md
// tool: claude-opus-5-5

extern int DAT_00824D1C;         // the slot-2 default

class Class_005758F0
{
public:
    void sub_005758F0(int slot, int value);
    int sub_005759B0(int slot, bool make);
    int sub_00572F90(int slot);
};

int __cdecl sub_00542540(Class_005758F0* c, bool make)
{
    if (make)
        c->sub_005758F0(2, DAT_00824D1C);
    else if (c->sub_00572F90(2) != DAT_00824D1C)
        return 0;
    return c->sub_005759B0(2, make);
}
