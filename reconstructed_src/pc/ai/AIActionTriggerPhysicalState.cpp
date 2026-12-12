// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionTriggerPhysicalState.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionTriggerPhysicalState::vfunc_06 (0x0052CD10, 105 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Plays the animation named by this action on its character.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052CD10.cpp --va 0x0052CD10 --bin pc --match '?sub_0052CD10@AIActionTriggerPhysicalState@@'
// bin: pc
// va: 0x0052CD10
// what: Plays the animation named by this action on its character.
// how: clean room, written from docs/cleanroom/SPEC-035-ai-actions-stimulus-monitors-and-detectors.md B.2
// tool: claude-opus-5-5

class Class_005E1BB0
{
public:
    Class_005E1BB0(const char* text) { sub_00668440(text); }
    void sub_00668440(const char* text);
    ~Class_005E1BB0();
    int m_Key;
};
extern "C" int DAT_007CF5B0;

class CharacterObject
{
public:
    void PlayAnimation(const Class_005E1BB0& name, int priority, int a3);
};

class AIActionTriggerPhysicalState
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int sub_0052CD10();
    int m_Field04;
    CharacterObject* m_Character;       // +0x08
    const char* m_Text;                 // +0x0C
};

int AIActionTriggerPhysicalState::sub_0052CD10()
{
    Class_005E1BB0 name(m_Text);
    CharacterObject* character = m_Character;
    character->PlayAnimation(name, DAT_007CF5B0, 0);
    return 1;
}

