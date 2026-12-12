// bin: pc
// va: 0x006F3410
// what: Hands a 8-byte value, by its address and size (8), to the object its holder points to through 0x006EDD40.
// tool: Claude Opus 5.5

// sub_006F3410 (PC 0x006F3410, 19 bytes)
// One of eight small helpers at 0x006F3350..0x006F3430: four pass a value's address and its
// size (1, 2, 4, 8) to 0x006EDD40, four pass a pointer, a size and 1 to 0x006EDD00.
// The value's type is only known by its size. The holder is copied to a local first: that is
// what makes the game load it into EAX (passing holder->m_Object directly loads it into ECX).

struct Object_006EDD40
{
    void sub_006EDD40(const void* data, int size);
};

struct Holder_006F3350
{
    Object_006EDD40* m_Object; // +0x00
};

void __cdecl sub_006F3410(Holder_006F3350* holder, unsigned __int64 value)
{
    Holder_006F3350 copy = *holder;
    copy.m_Object->sub_006EDD40(&value, 8);
}
