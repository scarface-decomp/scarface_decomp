// verify: python portal/verify.py reports/to_submit/pc_0063CFB0.cpp --va 0x0063CFB0 --bin pc --match '?sub_0063CFB0@'
// bin: pc
// va: 0x0063CFB0
// what: Takes the next free address slot and records it.
// how: clean room, written from docs/cleanroom/SPEC-055-loaders-inventory-casts-water-data-state-prop-records-and-small-world-members.md
// tool: claude-opus-5-5

struct Class_0063CFB0_Item
{
    char m_pad[0x0C];
};

struct Class_0063CFB0_Entry
{
    char m_pad00[0x0E];
    short m_Count;              // +0x0E
    char m_pad10[2];
    short m_Order;              // +0x12
};

class AddressObject
{
public:
    short sub_0063CFB0();
    char m_pad00[0x24];
    Class_0063CFB0_Item* m_Begin;       // +0x24
    Class_0063CFB0_Item* m_End;         // +0x28
    char m_pad2C[0x44 - 0x2C];
    Class_0063CFB0_Entry* m_Current;    // +0x44
    short m_Next;                       // +0x48
    short m_Used;                       // +0x4A
    short m_Free[0x37];                 // +0x4C
    short m_Taken[0x37];                // +0xBA
    Class_0063CFB0_Entry m_Entries[0x37];   // +0x128
};

short AddressObject::sub_0063CFB0()
{
    short slot = m_Free[m_Next++];
    int count = m_End - m_Begin;
    m_Current = &m_Entries[slot];
    m_Current->m_Count = (short)count;
    m_Current->m_Order = m_Used;
    m_Taken[m_Used] = slot;
    m_Used++;
    return slot;
}
