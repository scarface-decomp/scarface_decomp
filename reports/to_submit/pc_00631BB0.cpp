// verify: python portal/verify.py reports/to_submit/pc_00631BB0.cpp --va 0x00631BB0 --bin pc --match '??1TriggerVolumeObject@@'
// bin: pc
// va: 0x00631BB0
// what: Tears down a trigger volume: releases its volume record first.
// how: clean room, written from docs/cleanroom/SPEC-055-loaders-inventory-casts-water-data-state-prop-records-and-small-world-members.md
// tool: claude-opus-5-5

void __cdecl sub_004BDAF0(void* object);

class Class_00442C20          // GameSetObject, named for its destructor's address
{
public:
    virtual ~Class_00442C20();
    char m_pad04[0x74 - 0x04];
};

// The class between GameSetObject and TriggerVolumeObject, named for its destructor's address. It declares no
// destructor; the one the compiler makes is a single jump to GameSetObject's.
class Class_00442080 : public Class_00442C20
{
};

class TriggerVolumeObject : public Class_00442080
{
public:
    virtual ~TriggerVolumeObject();
    void* m_Field74;            // +0x74
};

TriggerVolumeObject::~TriggerVolumeObject()
{
    if (m_Field74) {
        sub_004BDAF0(m_Field74);
        m_Field74 = 0;
    }
}
