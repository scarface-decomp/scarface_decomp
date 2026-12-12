// bin: pc
// va: 0x005D77D0
// what: Puts a piece of text (at most 82 characters, not blank) into one of four text slots: the slot already holding the same id if there is one, otherwise a free one, moving or clearing the other slots as needed.
// tool: Claude Opus 5.5

struct Class_005D6A70;

struct Object
{
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(int); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29(int);
    void sub_004384D0(const int&, int);
};

struct Class_005DBEB0
{
    void sub_005DBEB0(int, int);
};

struct Slot
{
    void sub_005D6A70(int, const unsigned short*, int, float, int, int, int);
    void sub_005D6D50();
    __forceinline bool IsActive() const { return m_FieldB8 || m_FieldB9; }
    __forceinline void ClearOrMark()
    {
        if (m_FieldB8) {
            m_Field00->sub_005DBEB0(32, 1);
            m_FieldB9 = true;
        } else {
            Clear();
        }
    }
    __forceinline void Clear()
    {
        m_Field08->vfunc_29(0);
        m_Field08->vfunc_17(0);
        m_Field08->sub_004384D0(0, 0);
        m_FieldB9 = false;
        m_FieldB8 = false;
    }
    Class_005DBEB0* m_Field00;
    int m_Field04;
    Object* m_Field08;
    int m_Field0C;
    unsigned short m_Text[80];
    float m_FieldB0;
    float m_FieldB4;
    bool m_FieldB8;
    bool m_FieldB9;
    int m_FieldBC;
    int m_FieldC0;
    int m_FieldC4;
    int m_FieldC8;
    int m_FieldCC;
};

struct Class_0080ECF4
{
    char m_pad00[0x270];
    int m_Field270;
};

extern "C" float DAT_007404B4;
extern "C" int DAT_00756670[];
extern "C" int DAT_00756680[];
extern "C" Class_0080ECF4* DAT_0080ECF4;

class Class_005D77D0
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29(); virtual void vfunc_30(); virtual void vfunc_31();
    virtual void vfunc_32(); virtual void vfunc_33(); virtual void vfunc_34(); virtual void vfunc_35();
    virtual void vfunc_36(int, int);
    void sub_005D7050(int, int, const unsigned short*, int, float, int, int, int);
    void sub_005D77D0(const unsigned short* text, int length, float a3, int a4, int a5);
    char m_pad04[0x60];
    Slot* m_Slots;
    Object* m_Field68;
};

static inline bool IsBlank(const unsigned short* text, int length)
{
    for (int i = 0; i < length; i++) {
        if (text[i] == 0) {
            return true;
        }
        if (text[i] != ' ') {
            return false;
        }
    }
    return true;
}

void Class_005D77D0::sub_005D77D0(const unsigned short* text, int length, float a3, int a4, int a5)
{
    if ((unsigned int)length > 82) {
        return;
    }
    if (IsBlank(text, length)) {
        return;
    }
    if (DAT_0080ECF4->m_Field270 != 0 && a4 != 10) {
        return;
    }
    int highest = -1;
    Slot* line = m_Slots;
    int n = 4;
    do {
        int value = -1;
        if (line->IsActive()) {
            value = line->m_FieldC4;
        }
        if (value >= highest) {
            highest = value;
        }
        line++;
    } while (--n);
    if (highest >= 1 && a4 == 0) {
        return;
    }
    vfunc_36(1, 1);
    if (m_Field68) {
        m_Field68->vfunc_17(1);
    }
    Slot* slots = m_Slots;
    int found = -1;
    Slot* p = slots;
    int k = 0;
    do {
        if (p->IsActive() && a5 == p->m_FieldC8) {
            found = k;
        }
        k++;
        p++;
    } while (k < 4);
    if (found != -1) {
        sub_005D7050(DAT_00756680[found], 1, text, length, DAT_007404B4 < a3 ? a3 : 3000.0f, a4, a5, 1);
        return;
    }
    if (!(slots[2].m_FieldB8 || slots[2].m_FieldB9) && !slots[3].IsActive() && !slots[0].IsActive() && !slots[1].IsActive()) {
        slots[0].sub_005D6A70(0, text, length, DAT_007404B4 < a3 ? a3 : 3000.0f, a4, a5, 1);
        if (m_Slots[1].IsActive()) {
            m_Slots[1].sub_005D6D50();
        }
        return;
    }
    if (slots[2].m_FieldB8 || slots[2].m_FieldB9 || slots[3].IsActive()) {
        m_Slots[0].Clear();
        m_Slots[1].Clear();
        Slot* all = m_Slots;
        int from = -1;
        if (all[2].m_FieldB8 && !(all[3].m_FieldB8 && !all[3].m_FieldB9)) {
            from = 2;
        }
        if (all[3].m_FieldB8 && !(all[2].m_FieldB8 && !all[2].m_FieldB9)) {
            from = 3;
        }
        int c8 = m_Slots[from].m_FieldC8;
        float shown = m_Slots[from].m_FieldB4 - m_Slots[from].m_FieldB0;
        int c4 = m_Slots[from].m_FieldC4;
        float time = DAT_007404B4 < shown ? shown : 3000.0f;
        int cc = m_Slots[from].m_FieldCC;
        int c0 = m_Slots[from].m_FieldC0;
        const unsigned short* words = m_Slots[from].m_Text;
        int to;
        if (!(all[0].m_FieldB8 || all[0].m_FieldB9)) {
            to = 0;
        } else {
            to = 1;
        }
        all[to].sub_005D6A70(c0, words, cc, time, c4, c8, 0);
        m_Slots[DAT_00756670[to]].Clear();
        m_Slots[2].Clear();
        m_Slots[3].Clear();
    }
    float time = DAT_007404B4 < a3 ? a3 : 3000.0f;
    int slot = (m_Slots[2].m_FieldB8 || m_Slots[2].m_FieldB9) ? 3 : 2;
    m_Slots[slot].sub_005D6A70(0, text, length, time, a4, a5, 1);
    int other = DAT_00756670[slot];
    if (m_Slots[other].IsActive()) {
        m_Slots[other].ClearOrMark();
    }
}
