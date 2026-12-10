// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Wait_AttackedBy.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_AttackedBy::vfunc_00 (0x00547070, 183 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00547070
// what: Sets the wait up: on heap 10 it makes the stimulus filter (0x5C bytes) and a listener of kind
// what: 0x2A for it, keeps both, and starts the listener with the second argument.
// how: the verified source of its Xbox twin (0x00138320); on the PC the heap switch and the two `new`s give the function an exception frame
// tool: Claude Fable 5.2

// AICommandWaits::Wait_AttackedBy::vfunc_00 (PC 0x00547070, 183 bytes)
class Class_0043C730
{
public:
    Class_0043C730(int a1) { sub_0043C710(a1); }
    void sub_0043C710(int);
    ~Class_0043C730();
    int m_Field00;
};

class Class_00529250
{
public:
    Class_00529250();
    char m_pad00[0x5C];
};

class Class_00529130
{
public:
    Class_00529130(int kind, Class_00529250* filter);
    virtual void vfunc_00();
    virtual void vfunc_01(int a1);
    char m_pad04[0xC];
};

namespace AICommandWaits {

class Wait_AttackedBy
{
public:
    void vfunc_00(int a1, int a2);
    char m_pad00[0xC];
    Class_00529250* m_Field0C;   // +0x0C
    Class_00529130* m_Field10; // +0x10
};

void Wait_AttackedBy::vfunc_00(int a1, int a2)
{
    Class_0043C730 heap(10);
    m_Field0C = new Class_00529250();
    m_Field10 = new Class_00529130(0x2A, m_Field0C);
    m_Field10->vfunc_01(a2);
}

}

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_AttackedBy::vfunc_01 (0x00547130, 63 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Waits up to a fixed timeout for readiness, checks a stored value, and marks the target active on success.
// ============================================================================
// bin: pc
// va: 0x00547130
// what: Waits up to a fixed timeout for readiness, checks a stored value, and marks the target active on success.
// how: read
// tool: claude-haiku
class Unk_00547130_2 {
  public:
    int sub_0050C1F0();
};

class Unk_00547130 {
  public:
    char m_pad00[0x8];    /* off 0x0 */
    Unk_00547130_2 unk08; /* off 0x8 */
    char m_pad0c[0x4c];   /* off 0xc */
    int unk58;            /* off 0x58 */
    bool sub_005292E0(int arg0);
};

class Class_00547130 {
  public:
    bool sub_00547130(int arg0, int arg1);
    char m_pad00[0xC];       /* off 0x0 */
    Unk_00547130 *m_Field0C; /* off 0xc */
    char m_pad10[0x4];       /* off 0x10 */
    int m_Field14;           /* off 0x14 */
};

bool Class_00547130::sub_00547130(int arg0, int arg1) {
    if (m_Field0C->sub_005292E0(3000)) {
        if (m_Field14 != -1) {
            Unk_00547130_2 *ptr = &m_Field0C->unk08;
            if (ptr->sub_0050C1F0() != m_Field14) {
                return false;
            }
        }
        m_Field0C->unk58 = 1;
        return true;
    }
    return false;
}

