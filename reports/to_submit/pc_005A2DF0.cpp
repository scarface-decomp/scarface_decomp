// verify: python portal/verify.py reports/to_submit/pc_005A2DF0.cpp --va 0x005A2DF0 --bin pc --match '??0GenericTextScroller@@'
// bin: pc
// va: 0x005A2DF0
// what: Makes a text scroller: three arrays of 20 in the front-end heap and zeroed positions.
// how: clean room, written from docs/cleanroom/SPEC-075-hud-trackable-and-text-scroller-constructors.md section 2
// tool: claude-opus-5-5

void* __cdecl radMemoryAlloc(int heap, unsigned int size);
void __cdecl sub_006DC430(int heap, void* block);      // the allocator's free

// The engine's dynamic array with the front-end heap (7), named for its destructor's address.
class Class_005A2DD0
{
public:
    Class_005A2DD0(unsigned int capacity)
    {
        m_Begin = (int*)radMemoryAlloc(7, capacity * sizeof(int));
        if (m_Begin) {
            m_End = m_Begin;
            m_Capacity = m_Begin + capacity;
        } else {
            m_End = 0;
            m_Capacity = 0;
        }
    }
    ~Class_005A2DD0()
    {
        m_End = m_Begin;
        if (m_Begin)
            sub_006DC430(7, m_Begin);
    }
    int* m_Begin;
    int* m_End;
    int* m_Capacity;
    int m_Field0C;
};

class GenericTextScroller
{
public:
    GenericTextScroller();
    virtual ~GenericTextScroller();
    static const int kCapacity = 20;
    Class_005A2DD0 m_Items;             // +0x04
    Class_005A2DD0 m_Before;            // +0x14
    Class_005A2DD0 m_After;             // +0x24
    int m_TopItem;                      // +0x34
    int m_DisplayedItems;               // +0x38
    int m_AllItems;                     // +0x3C
    short m_TopY;                       // +0x40
    short m_BottomY;                    // +0x42
    short m_ItemHeight;                 // +0x44
    unsigned char m_Alpha;              // +0x46
    float m_Delay;                      // +0x48
    float m_Elapsed;                    // +0x4C
    char m_pad50[2];
    bool m_Autoscroll;                  // +0x52
    bool m_Scrolling;                   // +0x53
    float m_MoveRate;                   // +0x54
};

GenericTextScroller::GenericTextScroller()
    : m_Items(kCapacity), m_Before(kCapacity), m_After(kCapacity), m_TopItem(0), m_DisplayedItems(0), m_AllItems(0),
      m_TopY(0), m_BottomY(0), m_ItemHeight(0), m_Alpha(255), m_Delay(0.0f), m_Elapsed(0.0f), m_Autoscroll(false),
      m_Scrolling(false), m_MoveRate(1.0f)
{
}
