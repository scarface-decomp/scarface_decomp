// verify: python portal/verify.py reports/to_submit/pc_0061C8C0.cpp --va 0x0061C8C0 --bin pc --match '?sub_0061C8C0@'
// bin: pc
// va: 0x0061C8C0
// what: The boat template slot 10: the vehicle one, then links the art model.
// how: clean room, written from docs/cleanroom/SPEC-053-vehicle-templates-properties-and-explosion-decal-templates.md
// tool: claude-opus-5-5

extern "C" void* __cdecl sub_00443A00(unsigned int handle);      // LookUpHandle

struct ArtModelAttributes
{
    int m_Field00;
};

class VehicleArtTemplate
{
public:
    char m_pad00[0x34];
    ArtModelAttributes m_Model;         // +0x34
};

template <class T> class ScriptPtr
{
public:
    T* operator->() const { return (T*)sub_00443A00(m_Handle); }
    unsigned int m_Handle;
};

class Class_004C4E90
{
public:
    void sub_004C4E90(ArtModelAttributes* model, int value);
};

class VehicleTemplate
{
public:
    void sub_0062E910();                // slot 10
    char m_pad00[0x90];
    ScriptPtr<VehicleArtTemplate> m_ArtTemplate;    // +0x90
    char m_pad94[0xEC - 0x94];
};

class BoatTemplate : public VehicleTemplate
{
public:
    void sub_0061C8C0();
    Class_004C4E90* m_FieldEC;          // +0xEC
    int* m_FieldF0;                     // +0xF0
};

void BoatTemplate::sub_0061C8C0()
{
    VehicleTemplate::sub_0062E910();
    if (m_FieldEC)
        m_FieldEC->sub_004C4E90(&m_ArtTemplate->m_Model, m_FieldF0 ? *m_FieldF0 : 0);
}
