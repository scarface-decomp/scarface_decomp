// bin: pc
// va: 0x004454A0
// what: Stores a reference to another script object in one of this object's named list fields, at the given position.
// tool: Claude Fable 5.2
// spec: SPEC-024 C.10

// sub_004454A0 (PC 0x004454A0, 53 bytes)
// A member of the engine's script-object class (the class tag CharacterObject is wrong: SPEC-024 C.10).
// The object's id, or 0 when there is no object, goes to the field setter with the interned field name.

extern "C" int __cdecl sub_00498B10(const char*, int);     // the string table's insert

class ScriptObject
{
public:
    char _pad00[0x10];
    unsigned int m_Id;                                    // +0x10

    bool sub_004454A0(const char* name, int index, ScriptObject* object);
    void sub_00445090(int name, int index, unsigned int id);
};

bool ScriptObject::sub_004454A0(const char* name, int index, ScriptObject* object)
{
    sub_00445090(sub_00498B10(name, 0), index, object ? object->m_Id : 0);
    return true;
}
