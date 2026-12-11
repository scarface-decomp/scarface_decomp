// bin: pc
// va: 0x005AC110
// what: Returns a fixed table of 57 six-value entries, building it the first time it is asked for, and stores its length in the count given.
// tool: Claude Opus 5.5

// sub_005AC110 (PC 0x005AC110, 2347 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0043C710_and_0043C730
{
public:
    Class_0043C710_and_0043C730(int);
    ~Class_0043C710_and_0043C730();
    int m_Field00;
};

struct TableEntry
{
    TableEntry(int a, const char* b, int c, int d, int e)
        : m_Field00(a), m_Field04(b), m_Field08(c), m_Field0C(d), m_Field10(e), m_Field14(0)
    {
    }
    int m_Field00;
    const char* m_Field04;
    int m_Field08;
    int m_Field0C;
    int m_Field10;
    int m_Field14;
};

extern "C" char DAT_0074F3BC[];
extern "C" char DAT_0074F3CC[];
extern "C" char DAT_0074F3DC[];
extern "C" char DAT_0074F3F4[];
extern "C" char DAT_0074F408[];
extern "C" char DAT_0074F420[];
extern "C" char DAT_0074F434[];
extern "C" char DAT_0074F44C[];
extern "C" char DAT_0074F464[];
extern "C" char DAT_0074F470[];
extern "C" char DAT_0074F488[];
extern "C" char DAT_0074F4A0[];
extern "C" char DAT_0074F4B8[];
extern "C" char DAT_0074F4CC[];
extern "C" char DAT_0074F4E0[];
extern "C" char DAT_0074F4F4[];
extern "C" char DAT_0074F508[];
extern "C" char DAT_0074F518[];
extern "C" char DAT_0074F528[];
extern "C" char DAT_0074F538[];
extern "C" char DAT_0074F544[];
extern "C" char DAT_0074F55C[];
extern "C" char DAT_0074F574[];
extern "C" char DAT_0074F58C[];
extern "C" char DAT_0074F5A4[];
extern "C" char DAT_0074F5BC[];
extern "C" char DAT_0074F5D0[];
extern "C" char DAT_0074F5E4[];
extern "C" char DAT_0074F5F8[];
extern "C" char DAT_0074F60C[];
extern "C" char DAT_0074F620[];
extern "C" char DAT_0074F634[];
extern "C" char DAT_0074F648[];
extern "C" char DAT_0074F658[];
extern "C" char DAT_0074F674[];
extern "C" char DAT_0074F68C[];
extern "C" char DAT_0074F6A4[];
extern "C" char DAT_0074F6B8[];
extern "C" char DAT_0074F6CC[];
extern "C" char DAT_0074F6E0[];
extern "C" char DAT_0074F6EC[];
extern "C" char DAT_0074F6FC[];
extern "C" char DAT_0074F70C[];
extern "C" char DAT_0074F71C[];
extern "C" char DAT_0074F72C[];
extern "C" char DAT_0074F73C[];
extern "C" char DAT_0074F74C[];
extern "C" char DAT_0074F75C[];
extern "C" char DAT_0074F76C[];
extern "C" char DAT_0074F77C[];
extern "C" char DAT_0074F790[];
extern "C" char DAT_0074F7A0[];
extern "C" char DAT_0074F7B0[];
extern "C" char DAT_0074F7C4[];
extern "C" char DAT_0074F7D4[];
extern "C" char DAT_0074F7E4[];
extern "C" char DAT_0074F7FC[];

TableEntry* __cdecl sub_005AC110(int* count)
{
    Class_0043C710_and_0043C730 guard(22);
    static TableEntry s_00827590[57] = {
        TableEntry(0, DAT_0074F7FC, 25, 0, 1),
        TableEntry(0, DAT_0074F7E4, 26, 1, 0),
        TableEntry(6, DAT_0074F7D4, 25, 0, 1),
        TableEntry(6, DAT_0074F7C4, 26, 1, 0),
        TableEntry(3, DAT_0074F7B0, 25, 0, 1),
        TableEntry(3, DAT_0074F7A0, 26, 1, 0),
        TableEntry(2, DAT_0074F790, 25, 0, 1),
        TableEntry(2, DAT_0074F77C, 26, 1, 0),
        TableEntry(4, DAT_0074F76C, 25, 0, 1),
        TableEntry(4, DAT_0074F75C, 26, 1, 0),
        TableEntry(5, DAT_0074F74C, 25, 0, 1),
        TableEntry(5, DAT_0074F73C, 26, 1, 0),
        TableEntry(9, DAT_0074F72C, 25, 0, 1),
        TableEntry(9, DAT_0074F71C, 26, 1, 0),
        TableEntry(10, DAT_0074F70C, 25, 0, 1),
        TableEntry(10, DAT_0074F6FC, 26, 1, 0),
        TableEntry(8, DAT_0074F6EC, 25, 0, 1),
        TableEntry(8, DAT_0074F6E0, 26, 1, 0),
        TableEntry(7, DAT_0074F6CC, 25, 0, 1),
        TableEntry(7, DAT_0074F6B8, 26, 1, 0),
        TableEntry(15, DAT_0074F6A4, 25, 0, 3),
        TableEntry(15, DAT_0074F68C, 26, 1, 0),
        TableEntry(15, DAT_0074F674, 26, 1, 0),
        TableEntry(15, DAT_0074F658, 26, 1, 0),
        TableEntry(20, DAT_0074F648, 25, 0, 6),
        TableEntry(20, DAT_0074F634, 26, 1, 0),
        TableEntry(20, DAT_0074F620, 26, 1, 0),
        TableEntry(20, DAT_0074F60C, 26, 1, 0),
        TableEntry(20, DAT_0074F5F8, 26, 1, 0),
        TableEntry(20, DAT_0074F5E4, 26, 1, 0),
        TableEntry(20, DAT_0074F5D0, 26, 1, 0),
        TableEntry(19, DAT_0074F5BC, 25, 0, 5),
        TableEntry(19, DAT_0074F5A4, 26, 1, 0),
        TableEntry(19, DAT_0074F58C, 26, 1, 0),
        TableEntry(19, DAT_0074F574, 26, 1, 0),
        TableEntry(19, DAT_0074F55C, 26, 1, 0),
        TableEntry(19, DAT_0074F544, 26, 1, 0),
        TableEntry(17, DAT_0074F538, 25, 0, 2),
        TableEntry(17, DAT_0074F528, 26, 1, 0),
        TableEntry(17, DAT_0074F518, 26, 1, 0),
        TableEntry(18, DAT_0074F508, 25, 0, 3),
        TableEntry(18, DAT_0074F4F4, 26, 1, 0),
        TableEntry(18, DAT_0074F4E0, 26, 1, 0),
        TableEntry(18, DAT_0074F4CC, 26, 1, 0),
        TableEntry(16, DAT_0074F4B8, 25, 0, 3),
        TableEntry(16, DAT_0074F4A0, 26, 1, 0),
        TableEntry(16, DAT_0074F488, 26, 1, 0),
        TableEntry(16, DAT_0074F470, 26, 1, 0),
        TableEntry(22, DAT_0074F464, 25, 0, 2),
        TableEntry(22, DAT_0074F44C, 26, 1, 0),
        TableEntry(22, DAT_0074F434, 26, 1, 0),
        TableEntry(13, DAT_0074F420, 25, 0, 1),
        TableEntry(13, DAT_0074F408, 26, 1, 0),
        TableEntry(21, DAT_0074F3F4, 25, 0, 1),
        TableEntry(21, DAT_0074F3DC, 26, 1, 0),
        TableEntry(23, DAT_0074F3CC, 25, 0, 1),
        TableEntry(23, DAT_0074F3BC, 26, 1, 0)
    };
    *count = 57;
    return s_00827590;
}
