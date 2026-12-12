// verify: python portal/verify.py reports/to_submit/pc_005F7FC0.cpp --va 0x005F7FC0 --bin pc --match '?sub_005F7FC0@'
// bin: pc
// va: 0x005F7FC0
// what: Marks the given object position as a place not to spawn.
// how: clean room, written from docs/cleanroom/SPEC-054-spawn-objects-instances-markers-sounds-and-world-objects.md
// tool: claude-opus-5-5

namespace math
{
    class Vector
    {
    public:
        float x, y, z;
    };
}

class Class_005F7FC0
{
public:
    char m_pad00[0x64];
    math::Vector m_Position;            // +0x64
};

class DealerSpawnObject
{
public:
    void DontSpawnHere(math::Vector position);
    void sub_005F7FC0(Class_005F7FC0* object, int unused);
};

void DealerSpawnObject::sub_005F7FC0(Class_005F7FC0* object, int unused)
{
    DontSpawnHere(object->m_Position);
}
