// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AITask_IdleAction.cpp (9 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 9 of 11 functions matched (81.82%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_IdleAction::vfunc_42 (0x00510190, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_IdleAction::vfunc_42 (0x00107850), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_IdleAction::vfunc_42 (0x00510190, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004F7BA0(void);

class AITask_IdleAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    void sub_00447FF0(int);
};

void AITask_IdleAction::vfunc_42()
{
    sub_00447FF0(sub_004F7BA0());
}

// ============================================================================
// [VERIFIED] AITask_IdleAction::vfunc_37 (0x005101B0, 52 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_IdleAction::vfunc_37 (0x00107870), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_IdleAction::vfunc_37 (0x005101B0, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0051F8E0();
};

extern "C" void __cdecl sub_00511EC0(int);

class AITask_IdleAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    int sub_0050D6C0();
    char m_pad04[0x50];
    int m_Field54; // +0x54
    char m_pad58[0x118];
    int m_Field170; // +0x170
};

void AITask_IdleAction::vfunc_37()
{
    int r_eax;

    if (this) {
        r_eax = (int)(&m_Field54);
    } else {
        r_eax = 0;
    }
    sub_00511EC0(r_eax);
    m_Field170 = 0;
    r_eax = sub_0050D6C0();
    ((Object*)*(int*)(r_eax + 340))->sub_0051F8E0();
}

// ============================================================================
// [VERIFIED] AITask_IdleAction::vfunc_45 (0x005102E0, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_IdleAction::vfunc_45 (0x00107930), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_IdleAction::vfunc_45 (0x005102E0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AITask_IdleAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void* vfunc_45();
    char m_pad04[0x160];
    int m_Field164; // +0x164
};

void* AITask_IdleAction::vfunc_45()
{
    return &m_Field164;
}

// ============================================================================
// [VERIFIED] AITask_IdleAction::vfunc_46 (0x00510500, 34 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_IdleAction::vfunc_46 (0x00107B30), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_IdleAction::vfunc_46 (0x00510500, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005184F0(int);
};

extern "C" int __cdecl sub_00443A00(int);

class AITask_IdleAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual int vfunc_46(int a1);
    char m_pad04[0x15C];
    int m_Field160; // +0x160
};

int AITask_IdleAction::vfunc_46(int a1)
{
    ((Object*)sub_00443A00(m_Field160))->sub_005184F0(a1);
    return a1;
}

// ============================================================================
// [VERIFIED] AITask_IdleAction::vfunc_47 (0x00510530, 114 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Probably computes a count from a linked object, reduced by a fraction when a flag is set.
// ============================================================================
// bin: pc
// va: 0x00510530
// what: Probably computes a count from a linked object, reduced by a fraction when a flag is set.
// tool: claude-haiku
class Rhs_00510530 {
public:
    int sub_00517EC0();
};

extern "C" Rhs_00510530* sub_00443A00(int a);
extern "C" int sub_00511610(int a, float b);
extern "C" float sub_004C10F0();

class Obj_00510530 {
public:
    int sub_00510530();
    char pad0[0x160];
    int m160;
    char pad1[0x178 - 0x164];
    unsigned char m178;
};

int Obj_00510530::sub_00510530() {
    Rhs_00510530* p = sub_00443A00(m160);
    int q = p->sub_00517EC0();
    int edi = sub_00511610(q, 0.3f);
    if (m178 == 0) {
        return edi;
    }
    float t = sub_004C10F0();
    int conv = (int)(t * (float)(edi + 1));
    if (edi >= conv) {
        return conv;
    }
    return edi;
}

// ============================================================================
// [VERIFIED] AITask_IdleAction::vfunc_39 (0x005105D0, 251 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Retires an idle-action task: lets go of its attract point (stops using it, cancels its reservation,
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005105D0.cpp --va 0x005105D0 --bin pc --match 'sub_005105D0@'
// bin: pc
// va: 0x005105D0
// what: Retires an idle-action task: lets go of its attract point (stops using it, cancels its reservation,
// what: stops targeting it), ends the listening animation, stops the character's behaviour and aiming.
// tool: Claude Opus 5.5
// Written from SPEC-027 (docs/cleanroom) and the game's own code.

void* __cdecl sub_00443A00(unsigned int handle);   // LookUpHandle

class ScriptObject
{
public:
    virtual void vfunc_00();
};

ScriptObject* __cdecl sub_00443A30(unsigned int id, int a2);   // find an object by its id

template <class T> inline T* FindById(unsigned int id)
{
    ScriptObject* found = sub_00443A30(id, 0);
    return dynamic_cast<T*>(found);
}

class AIBehavior : public ScriptObject
{
public:
    void sub_004FB480(bool a1, bool a2 = false);    // stop
    void sub_004F9C80(bool a1);                     // stop aiming
};

class AttractPoint
{
public:
    void sub_00517EE0(bool inUse);                  // an actor is using it
    void sub_00517E90(unsigned int taskId);         // cancel the reservation
    void sub_00517E50();                            // remove a targeter
};

// A script handle to an object; 0x004BF5B0 is its assignment.
template <class T> struct ScriptHandle
{
    T* Get() const { return (T*)sub_00443A00(m_Handle); }
    ScriptHandle& sub_004BF5B0(T* object);
    unsigned int m_Handle;
};

class CharacterObject
{
public:
    int sub_00572250();                             // animation priority
    void sub_00574990(int a1 = 0);                  // clear the animation
    char m_Pad00[0xD8];
    unsigned int m_BehaviorId;                      // +0xD8
};

class AITaskFourth;
void __cdecl sub_00511EE0(AITaskFourth* task);      // no longer the active danger task

class AITaskPrimary
{
public:
    virtual void vfunc_00();
    char m_Pad04[0xC];
    unsigned int m_Id;                              // +0x10 the task's id
    char m_Pad14[0x38];
};

class AITaskSecond { public: virtual void vfunc_00(); };
class AITaskThird { public: virtual void vfunc_00(); };
class AITaskFourth { public: virtual void vfunc_00(); };

class AIActionTreeCreatingTask : public AITaskPrimary, public AITaskSecond, public AITaskThird, public AITaskFourth
{
public:
    CharacterObject* sub_0050D6B0() const;          // the character
    void sub_004F7C00();                            // make sure there is no tree action
    bool HasTreeAction() const { return m_TreeAction != 0; }
    void* m_TreeAction;                             // +0x58
    char m_Pad5C[0x104];
};

class AITask_IdleAction : public AIActionTreeCreatingTask
{
public:
    void sub_005105D0();
    bool sub_005103A0();                            // has the reservation
    static int sub_00510270();                      // the listen priority
    void Disengage()
    {
        m_ActiveTarget.Get()->sub_00517EE0(false);
        sub_004F7C00();
    }
    unsigned int GetId() const { return m_Id; }

    ScriptHandle<AttractPoint> m_ActiveTarget;      // +0x160
    char m_Pad164[0x14];
    bool m_SnappedAtSpawn;                          // +0x178
};

void AITask_IdleAction::sub_005105D0()
{
    if (m_ActiveTarget.Get()) {
        if (HasTreeAction())
            Disengage();
        if (sub_005103A0())
            m_ActiveTarget.Get()->sub_00517E90(GetId());
        m_ActiveTarget.Get()->sub_00517E50();
        m_ActiveTarget.sub_004BF5B0(0);
    }
    int priority = sub_0050D6B0()->sub_00572250();
    if (priority == sub_00510270())
        sub_0050D6B0()->sub_00574990();
    AIBehavior* behavior = FindById<AIBehavior>(sub_0050D6B0()->m_BehaviorId);
    behavior->sub_004FB480(true);
    behavior->sub_004F9C80(true);
    m_SnappedAtSpawn = false;
    sub_00511EE0(this);
}

// ============================================================================
// [VERIFIED] AITask_IdleAction::vfunc_34 (0x00510CA0, 41 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_IdleAction::vfunc_34 (0x00108350), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_IdleAction::vfunc_34 (0x00510CA0, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class AITask_IdleAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    int sub_0050D6B0(int);
    void sub_00510A20(int);
    char m_pad04[0x15C];
    int m_Field160; // +0x160
};

void AITask_IdleAction::vfunc_34()
{
    if (sub_00443A00(m_Field160)) {
        sub_00510A20(sub_0050D6B0(1));
    }
}

// ============================================================================
// [VERIFIED] AITask_IdleAction::vfunc_00 (0x00511560, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_IdleAction::vfunc_00 (0x00511560, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00824004[];

class AITask_IdleAction
{
public:
    virtual void* vfunc_00();
};

void* AITask_IdleAction::vfunc_00()
{
    return DAT_00824004;
}

// ============================================================================
// [VERIFIED] AITask_IdleAction::vfunc_01 (0x00511570, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_IdleAction::vfunc_01 (0x00511570, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00511590(void);
extern "C" void __cdecl sub_0043CE70(int);

class AITask_IdleAction
{
public:
    virtual void vfunc_00();
    virtual AITask_IdleAction* vfunc_01(int a1);
};

AITask_IdleAction* AITask_IdleAction::vfunc_01(int a1)
{
    sub_00511590();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

