// verify: python portal/verify.py reports/to_submit/pc_00514E00.cpp --va 0x00514E00 --bin pc --match '??1AITask_Patrol@@'
// bin: pc
// va: 0x00514E00
// what: Tears down a patrol task: its path, then the base task parts.
// how: clean room, written from docs/cleanroom/SPEC-046-ai-tasks-ped-flee-shark-engage-patrol-and-corpse-tasks.md section 5
// tool: claude-opus-5-5

class Class_00445550          // ScriptObject, named for its destructor's address
{
public:
    virtual ~Class_00445550();
    char m_pad04[0x38 - 0x04];
};

// The class between ScriptObject and AITask_CodeAbstract, named for its destructor's address. It declares no
// destructor; the one the compiler makes is a single jump to ScriptObject's.
class Class_0062AE50 : public Class_00445550
{
};

class Class_004F8590
{
public:
    ~Class_004F8590();
    char m_pad[0x24];
};

class Class_004F85F0 : public Class_0062AE50     // AITask_CodeAbstract, named for its destructor's address
{
public:
    Class_004F8590 m_Field38;       // +0x38
};

class Class_0044D990          // Path
{
public:
    ~Class_0044D990();
    char m_pad[0x10];
};

class AITask_Patrol : public Class_004F85F0
{
public:
    virtual ~AITask_Patrol();
    Class_0044D990 m_Path;          // +0x5C
};

AITask_Patrol::~AITask_Patrol()
{
}
