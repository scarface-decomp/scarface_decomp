// verify: python portal/verify.py reports/to_submit/pc_005A2ED0.cpp --va 0x005A2ED0 --bin pc --match '??1GenericTextScroller@@'
// bin: pc
// va: 0x005A2ED0
// what: Tears down the text scroller: frees its three lists.
// how: clean room, written from docs/cleanroom/SPEC-049-hud-element-constructors-and-destructors.md section 9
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

class GenericTextScroller
{
public:
    virtual ~GenericTextScroller();
    Class_005A2DD0 m_Field04;       // +0x04
    int m_Field10;
    Class_005A2DD0 m_Field14;       // +0x14
    int m_Field20;
    Class_005A2DD0 m_Field24;       // +0x24
};

GenericTextScroller::~GenericTextScroller()
{
}
