// bin: pc
// va: 0x00706660
// what: Stores a 32-bit value in the object's word at +0xA0, then switches on all eight flag bits in that word's top byte.
// tool: Claude Opus 5.5

// sub_00706660 (PC 0x00706660, 20 bytes)
// The word at +0xA0 is a packed field: a 24-bit value under eight one-bit flags.
// The game sets the eight flags one by one after the whole-word store, which the compiler
// merges into a single `or byte ptr [ecx+0A3h], 0FFh` (a plain byte store or a folded
// `or eax, 0FF000000h` is what other spellings give).

struct PackedWordA0
{
    unsigned m_Value : 24;
    unsigned m_Flag0 : 1;
    unsigned m_Flag1 : 1;
    unsigned m_Flag2 : 1;
    unsigned m_Flag3 : 1;
    unsigned m_Flag4 : 1;
    unsigned m_Flag5 : 1;
    unsigned m_Flag6 : 1;
    unsigned m_Flag7 : 1;
};

class Class_00706660
{
public:
    void sub_00706660(int value);

    char m_pad00[0xA0];
    int m_FieldA0; // +0xA0, read as PackedWordA0
};

void Class_00706660::sub_00706660(int value)
{
    m_FieldA0 = value;
    PackedWordA0& packed = *(PackedWordA0*)&m_FieldA0;
    packed.m_Flag0 = 1;
    packed.m_Flag1 = 1;
    packed.m_Flag2 = 1;
    packed.m_Flag3 = 1;
    packed.m_Flag4 = 1;
    packed.m_Flag5 = 1;
    packed.m_Flag6 = 1;
    packed.m_Flag7 = 1;
}
