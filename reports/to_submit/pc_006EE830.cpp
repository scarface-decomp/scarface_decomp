// bin: pc
// va: 0x006EE830
// what: Ignores its first argument and passes the two numbers of the pair it is given, with a leading 0, on to 0x006DC3E0.
// tool: Claude Opus 5.5

// sub_006EE830 (PC 0x006EE830, 22 bytes)
// The pair is copied to a local before its two halves are passed: that copy is what makes
// the game load the first half before the second (`mov ecx,[eax]; mov eax,[eax+4]`).
// Passing a2->m_First and a2->m_Second directly loads them the other way round.

struct Pair_006EE830
{
    int m_First;  // +0x00
    int m_Second; // +0x04
};

void __cdecl sub_006DC3E0(void* a1, int a2, int a3);

void __cdecl sub_006EE830(int unused, Pair_006EE830* pair)
{
    Pair_006EE830 copy = *pair;
    sub_006DC3E0(0, copy.m_First, copy.m_Second);
}
