// bin: pc
// va: 0x004207F0
// what: Returns false when given no handle; otherwise returns one flag (bit 6 of the 16-bit flag word at +0x22) of the object the handle points to.
// tool: Claude Opus 5.5

// sub_004207F0 (PC 0x004207F0, 22 bytes)
// The flag word is a set of one-bit fields in an unsigned short: reading bit 6 of it gives
// the game's `mov al,[eax+22h]; shr eax,6; and al,1` (an unsigned char field comes out one byte different).

struct Object_004207F0
{
    char m_pad00[0x22];
    unsigned short m_Flag0 : 1; // +0x22
    unsigned short m_Flag1 : 1;
    unsigned short m_Flag2 : 1;
    unsigned short m_Flag3 : 1;
    unsigned short m_Flag4 : 1;
    unsigned short m_Flag5 : 1;
    unsigned short m_Flag6 : 1;
    unsigned short m_Flag7 : 1;
};

struct Handle_004207F0
{
    Object_004207F0* m_Object; // +0x00
};

bool __cdecl sub_004207F0(Handle_004207F0* handle)
{
    if (!handle)
        return false;
    return handle->m_Object->m_Flag6;
}
