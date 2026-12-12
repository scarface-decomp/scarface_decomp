// verify: python portal/verify.py reports/to_submit/pc_00542930.cpp --va 0x00542930 --bin pc --match '?sub_00542930@'
// bin: pc
// va: 0x00542930
// what: The slot-2 helper: makes it from the default and gives it the point flat x and z.
// how: clean room, written from docs/cleanroom/SPEC-043-ai-commands-flee-follow-path-car-race-and-behaviour-slots.md section 4
// tool: claude-opus-5-5

extern int DAT_00824D1C;         // the slot-2 default template

struct Class_00542930_XZ
{
    float x, z;
};

class Class_005759B0_Result
{
public:
    char m_pad00[0x4C];
    Class_00542930_XZ m_Point;      // +0x4C
};

class Class_005758F0
{
public:
    void sub_005758F0(int slot, int value);
    Class_005759B0_Result* sub_005759B0(int slot, bool make);
};

struct Class_00542930_Vector
{
    float x, y, z;
};

Class_005759B0_Result* __cdecl sub_00542930(Class_005758F0* c, const Class_00542930_Vector* point)
{
    c->sub_005758F0(2, DAT_00824D1C);
    Class_005759B0_Result* v = c->sub_005759B0(2, true);
    Class_00542930_XZ xz;
    xz.x = point->x;
    xz.z = point->z;
    v->m_Point = xz;
    return v;
}
