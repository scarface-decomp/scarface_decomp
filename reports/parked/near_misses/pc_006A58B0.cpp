// bin: pc
// va: 0x006A58B0
// PARKED at 839/843 bytes (/G7; 283 of 284 instructions in place).
// Copies indexed triples and pairs into the available arrays in the pool.
// Left: After the first unrolled loop the game reloads the index before the count. Ours loads the count first.
// The second loop matches.
// Exact difference (jumps whose targets only shift left out):
//   +0x100 game: mov edx,dword ptr [esp+0x1c]; mov eax,dword ptr [esp+0x18]
//          ours: mov eax,dword ptr [esp+0x18]; mov edx,dword ptr [esp+0x1c]
// Tried, do not repeat: Separate scopes, moving the index reset, unsigned indices, reversed bounds, a guarded
// do/while and vector accessors. Sharing the count and reusing an int flag after a byte test fixes the reload
// order but swaps stack slots +0x10 and +0x1C in the first loop. Focused permuter 10,816 variants, stages 0/3:
// no change.
// what:
// tool: Codex Astra + Claude Opus 5.5 (Dnb4ever near-miss passes)

struct V3
{
    float x, y, z;
};

struct Pair8
{
    float a, b;
    void sub_006AE5E0(const Pair8*);
};

struct E16
{
    unsigned idx;
    V3 value;
};

struct R12
{
    unsigned idx;
    Pair8 value;
};

template<class T>struct Vec
{
    T* first;
    T* last;
    T* cap;
};

struct Pool
{
    char pad[16];
    V3* a;
    V3* b;
    Pair8* c[4];
    Pair8* d[2];
    void sub_006AE7D0();
};

struct Src
{
    char pad[20];
    Vec<E16>a, b;
    Vec<R12>slots[6];
};

struct Self
{
    char pad[80];
    Pool* pool;
    void sub_006A58B0(Src*, char);
};

void Self::sub_006A58B0(Src* s, char flag)
{
    if (flag == 1) pool->sub_006AE7D0();
    int i = 0;
    int n;
    if (pool->a) {
        n = s->a.last-s->a.first;
        for (i = 0; (unsigned) i<(unsigned) n; ++i) {
            E16& e = s->a.first[i];
            V3& d = pool->a[e.idx];
            d.x = e.value.x;
            d.y = e.value.y;
            d.z = e.value.z;
        }
    }
    if (pool->b) {
        n = s->b.last-s->b.first;
        for (i = 0; i<(unsigned) n; ++i) {
            E16& e = s->b.first[i];
            V3& d = pool->b[e.idx];
            d.x = e.value.x;
            d.y = e.value.y;
            d.z = e.value.z;
        }
    }
    for (unsigned k = 0; k<4; ++k) {
        if (pool->c[k]) {
            unsigned n = s->slots[k].last-s->slots[k].first;
            for (unsigned i = 0; n; --n, ++i) {
                R12& e = s->slots[k].first[i];
                pool->c[k][e.idx] = e.value;
            }
        }
    }
    for (unsigned k = 0; k<2; ++k) {
        if (pool->d[k]) {
            unsigned n = s->slots[k+4].last-s->slots[k+4].first;
            for (unsigned i = 0; n; --n, ++i) {
                R12& e = s->slots[k+4].first[i];
                pool->d[k][e.idx].sub_006AE5E0(&e.value);
            }
        }
    }
}
