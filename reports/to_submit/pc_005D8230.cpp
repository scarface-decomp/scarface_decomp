// verify: python portal/verify.py reports/to_submit/pc_005D8230.cpp --va 0x005D8230 --bin pc --match '??1HUDCallout2@@'
// bin: pc
// va: 0x005D8230
// what: Tears down the callout HUD and clears the global pointer to it.
// how: clean room, written from docs/cleanroom/SPEC-049-hud-element-constructors-and-destructors.md section 8
// tool: claude-opus-5-5

void __cdecl sub_006DC430(int heap, void* block);      // the allocator's free

// A list of three words (begin, end, capacity), named for its destructor's address.
class Class_005A2DD0
{
public:
    ~Class_005A2DD0()
    {
        m_End = m_Begin;
        if (m_Begin)
            sub_006DC430(7, m_Begin);
    }
    int* m_Begin;
    int* m_End;
    int* m_Capacity;
};

// HUDElement2, named for its destructor's address.
class Class_005A4720
{
public:
    virtual ~Class_005A4720();
    char m_pad04[0x64 - 0x04];
};

class HUDCallout2;
extern HUDCallout2* DAT_00829E88;       // the callout HUD

class HUDCallout2 : public Class_005A4720
{
public:
    virtual ~HUDCallout2();
    void sub_005D7DB0(int a1);
    int m_Field64;
    Class_005A2DD0 m_Field68;       // +0x68
};

HUDCallout2::~HUDCallout2()
{
    sub_005D7DB0(-1);
    DAT_00829E88 = 0;
}
