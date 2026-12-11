// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ActiveWheeledVehicleObject.cpp (13 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 13 of 17 functions matched (76.47%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_02 (0x00632860, 60 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveWheeledVehicleObject::vfunc_02 (0x002139B0), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveWheeledVehicleObject::vfunc_02 (0x00632860, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    void sub_004C4080(int);
};

struct Field67C
{
    void sub_00438400(int);
};

extern "C" void __cdecl sub_00636AE0(int);
extern "C" void __stdcall sub_00638BB0(int);

class ActiveWheeledVehicleObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1);
    int sub_004D1690();
    char m_pad04[0xC];
    Field10* m_Field10; // +0x10
    char m_pad14[0x668];
    Field67C m_Field67C; // +0x67C
};

void ActiveWheeledVehicleObject::vfunc_02(int a1)
{
    sub_00638BB0(a1);
    m_Field67C.sub_00438400(a1);
    if (m_Field10) {
        m_Field10->sub_004C4080(a1);
    }
    sub_00636AE0(sub_004D1690());
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_18 (0x006328A0, 109 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x006328A0
// tool: the portal's starter code (no AI), picked by Claude Fable 5.2

// ActiveWheeledVehicleObject::vfunc_18 (PC 0x006328A0, 109 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// Note: it has a C++ exception frame for 1 object(s) with destructors (reports/eh_frames_pc.json).

class Class_004C3470
{
public:
    Class_004C3470(int, int);
    char m_pad00[0x1C];
};

class ActiveWheeledVehicleObject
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
    char m_pad04[0xC];
    int m_Field10; // +0x10
    char m_pad14[0x34];
    int m_Field48; // +0x48
    char m_pad4C[0x630];
    int m_Field67C; // +0x67C
};

void ActiveWheeledVehicleObject::vfunc_18()
{
    m_Field10 = (int)(new Class_004C3470((int)(&m_Field48), (int)(&m_Field67C)));
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_19 (0x00632910, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveWheeledVehicleObject::vfunc_19 (0x00213A20), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveWheeledVehicleObject::vfunc_19 (0x00632910, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field67C
{
    void sub_004E5E30(int);
};

extern "C" void __stdcall sub_00636560(int);

class ActiveWheeledVehicleObject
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
    virtual void vfunc_19(int a1);
    char m_pad04[0x678];
    Field67C m_Field67C; // +0x67C
};

void ActiveWheeledVehicleObject::vfunc_19(int a1)
{
    sub_00636560(a1);
    m_Field67C.sub_004E5E30(a1);
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_10 (0x00632B10, 11 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveWheeledVehicleObject::vfunc_10 (0x00213BF0), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveWheeledVehicleObject::vfunc_10 (0x00632B10, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004E6470();
};

class ActiveWheeledVehicleObject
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
};

void ActiveWheeledVehicleObject::vfunc_10()
{
    ((Object*)(int)this + 1668)->sub_004E6470();
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_08 (0x00632BD0, 115 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00632BD0
// tool: the portal's starter code (no AI), picked by Claude Opus 5.5

// sub_00632BD0 (PC 0x00632BD0, 115 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field67C
{
    void sub_004E5E60(int, unsigned short);
};

struct Object
{
    int sub_004BF5D0(int);
};

extern "C" Object DAT_0082E2C0;
extern "C" int DAT_0082E2C4;
extern "C" int __cdecl sub_00443A00(int);
extern "C" void __cdecl sub_006364F0(void);

class Class_00632BD0
{
public:
    void sub_00632BD0();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x648];
    int m_Field658; // +0x658
    char m_pad65C[0x20];
    Field67C m_Field67C; // +0x67C
    char m_pad67D[0x57];
    int m_Field6D4; // +0x6D4
};

void Class_00632BD0::sub_00632BD0()
{
    unsigned short t4;

    sub_006364F0();
    if (sub_00443A00(m_Field658)) {
        t4 = *(unsigned short*)(m_Field0C + 32);
        m_Field67C.sub_004E5E60(sub_00443A00(m_Field658) + 236, t4);
    }
    if (DAT_0082E2C0.sub_004BF5D0(DAT_0082E2C4)) {
        m_Field6D4 = DAT_0082E2C0.sub_004BF5D0(DAT_0082E2C4) + 36;
    }
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_00 (0x006333C0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveWheeledVehicleObject::vfunc_00 (0x006333C0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00632B20(void);
extern "C" void __cdecl sub_0043CE70(int);

class ActiveWheeledVehicleObject
{
public:
    virtual ActiveWheeledVehicleObject* vfunc_00(int a1);
};

ActiveWheeledVehicleObject* ActiveWheeledVehicleObject::vfunc_00(int a1)
{
    sub_00632B20();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_01 (0x00633A20, 85 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveWheeledVehicleObject::vfunc_01 (0x00214AF0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00633A20
// what: Runs the base vehicle update, refreshes a value read from its physics object, then updates its parts with the given value.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_004c6b90 { int sub_004C6B90(); };
struct C_004e5520 { double sub_004E5520(unsigned int); };
struct C_004e60d0 { int sub_004E60D0(unsigned int); };
struct C_006333E0 { void sub_006333E0(); };
struct C_006337A0 { void sub_006337A0(unsigned int); };
struct C_0063a650 { void sub_0063A650(unsigned int); };

extern "C" void __fastcall sub_00633A20(char* value, int unused, int value2)
{
    ((C_0063a650*)(int)value)->sub_0063A650((unsigned int)value2);
    int ptr = (int)value + 1660;
    int ptr2 = (int)((C_004c6b90*)ptr)->sub_004C6B90();
    if (ptr2 != 0) {
        *(float*)((char*)(int)value + 0x69c) = (float)(double)((C_004e5520*)(ptr2 + 264))->sub_004E5520((unsigned int)*(int*)((char*)(int)value + 0x20c));
    }
    ((C_006333E0*)(int)value)->sub_006333E0();
    ((C_006337A0*)(int)value)->sub_006337A0((unsigned int)value2);
    ((C_004e60d0*)ptr)->sub_004E60D0((unsigned int)value2);
    return;
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_16 (0x0063A960, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0063A960
// tool: the portal's starter code (no AI), from the starter fixes in #286

// sub_0063A960 (PC 0x0063A960, 63 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007646A8[];
extern "C" int __cdecl sub_0049B8C0(int);
extern "C" int __cdecl sub_004A1140(int);

class Class_0063A960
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
    virtual int vfunc_17();
    int sub_0063A960();
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    char m_pad10[0x4];
    int m_Field14; // +0x14
    int m_Field18; // +0x18
};

int Class_0063A960::sub_0063A960()
{
    int r_eax;

    r_eax = m_Field0C;
    r_eax = *(int*)(r_eax + 208);
    if (r_eax) {
        if (m_Field18) goto L_3D;
        r_eax = sub_004A1140(r_eax);
        m_Field18 = r_eax;
        r_eax = sub_0049B8C0((int)DAT_007646A8);
        m_Field14 = r_eax;
        if (!m_Field18) goto L_3D;
        return vfunc_17();
    }
L_3D:
    return r_eax;
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_11 (0x0063A9A0, 103 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0063A9A0
// verify: --match 'vfunc_11@ActiveWheeledVehicleObject@'
// what: Asks the car's sound player for an impact sound when it hits the world: by the surface's sound
// what: material, at the contact point and normal, with the car's velocity.
// tool: Claude Opus 5.5
// Written from SPEC-024 (docs/cleanroom) and the game's own code.

namespace math {
struct Vector
{
    float x;
    float y;
    float z;
    Vector& operator*=(float s)
    {
        x *= s;
        y *= s;
        z *= s;
        return *this;
    }
};
}

// The engine's world-collision record.
class Class_WorldCollision
{
public:
    unsigned char sub_00426FE0();               // the surface index
    const math::Vector& sub_00426DF0();         // the point
    math::Vector sub_00426E50();                // the normal
};

// The engine's object-collision record.
class Class_ObjectCollision
{
public:
    const math::Vector& sub_00426BA0();         // the point
    math::Vector sub_00426C40();                // the normal
};

// A surface type of the collision manager.
struct Class_SurfaceType
{
    char m_Pad00[0x24];
    const char* m_SoundMaterial;    // +0x24
};

extern "C" const Class_SurfaceType* __cdecl sub_00421DA0(int surface);     // surface type by index
extern "C" void __cdecl sub_004A02F0(void* player, const char* material, const math::Vector& point,
                                      const math::Vector& normal, const math::Vector& velocity, void* object);

class ActiveVehicleObject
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
    virtual void vfunc_11(Class_WorldCollision& collision);
    virtual void vfunc_12(Class_ObjectCollision& collision, void* object);
    virtual void vfunc_13();
    virtual void vfunc_14(Class_ObjectCollision& collision, const char* name);
    const math::Vector& sub_00636EF0();          // the velocity
    char m_Pad04[0x14];
    void* m_SoundPlayer;        // +0x18
};

class ActiveWheeledVehicleObject : public ActiveVehicleObject
{
public:
    void vfunc_11(Class_WorldCollision& collision);
    void vfunc_12(Class_ObjectCollision& collision, void* object);
    void vfunc_14(Class_ObjectCollision& collision, const char* name);
};

void ActiveWheeledVehicleObject::vfunc_11(Class_WorldCollision& collision)
{
    if (0 != m_SoundPlayer) {
        int surface = collision.sub_00426FE0();
        if (surface >= 0) {
            const Class_SurfaceType* surfaceType = sub_00421DA0(surface);
            if (0 != surfaceType) {
                const math::Vector& velocity = sub_00636EF0();
                sub_004A02F0(m_SoundPlayer, surfaceType->m_SoundMaterial, collision.sub_00426DF0(),
                             collision.sub_00426E50(), velocity, 0);
            }
        }
    }
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_12 (0x0063AA10, 117 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0063AA10
// verify: --match 'vfunc_12@ActiveWheeledVehicleObject@'
// what: Asks the car's sound player for an impact sound when it hits another object, by the default
// what: surface's sound material, at the contact point and normal, with the car's velocity.
// tool: Claude Opus 5.5
// Written from SPEC-024 (docs/cleanroom) and the game's own code.

namespace math {
struct Vector
{
    float x;
    float y;
    float z;
    Vector& operator*=(float s)
    {
        x *= s;
        y *= s;
        z *= s;
        return *this;
    }
};
}

// The engine's world-collision record.
class Class_WorldCollision
{
public:
    unsigned char sub_00426FE0();               // the surface index
    const math::Vector& sub_00426DF0();         // the point
    math::Vector sub_00426E50();                // the normal
};

// The engine's object-collision record.
class Class_ObjectCollision
{
public:
    const math::Vector& sub_00426BA0();         // the point
    math::Vector sub_00426C40();                // the normal
};

// A surface type of the collision manager.
struct Class_SurfaceType
{
    char m_Pad00[0x24];
    const char* m_SoundMaterial;    // +0x24
};

extern "C" const Class_SurfaceType* __cdecl sub_00421DA0(int surface);     // surface type by index
extern "C" void __cdecl sub_004A02F0(void* player, const char* material, const math::Vector& point,
                                      const math::Vector& normal, const math::Vector& velocity, void* object);

class ActiveVehicleObject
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
    virtual void vfunc_11(Class_WorldCollision& collision);
    virtual void vfunc_12(Class_ObjectCollision& collision, void* object);
    virtual void vfunc_13();
    virtual void vfunc_14(Class_ObjectCollision& collision, const char* name);
    const math::Vector& sub_00636EF0();          // the velocity
    char m_Pad04[0x14];
    void* m_SoundPlayer;        // +0x18
};

class ActiveWheeledVehicleObject : public ActiveVehicleObject
{
public:
    void vfunc_11(Class_WorldCollision& collision);
    void vfunc_12(Class_ObjectCollision& collision, void* object);
    void vfunc_14(Class_ObjectCollision& collision, const char* name);
};

void ActiveWheeledVehicleObject::vfunc_12(Class_ObjectCollision& collision, void* object)
{
    if (0 != m_SoundPlayer) {
        const Class_SurfaceType* surfaceType = sub_00421DA0(0);
        if (0 != surfaceType) {
            math::Vector velocity = sub_00636EF0();
            sub_004A02F0(m_SoundPlayer, surfaceType->m_SoundMaterial, collision.sub_00426BA0(),
                         collision.sub_00426C40(), velocity, object);
        }
    }
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_13 (0x0063AA90, 81 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Sends this object's position with the given arguments to its attached handle when one is set.
// ============================================================================
// bin: pc
// va: 0x0063AA90
// what: Sends this object's position with the given arguments to its attached handle when one is set.
// how: read
// tool: gemini-4 (high effort)
struct Vec3
{
    int x;
    int y;
    int z;
};

extern "C" char DAT_007646B4[];
extern "C" Vec3* __fastcall sub_00636EF0(void*);
extern "C" void __cdecl sub_004A02F0(int, int, int, int, Vec3*, int);

class Class_0063AA90
{
public:
    void sub_0063AA90(int a1, int a2, int a3);
    char m_pad00[0x18];
    int m_Field18; // +0x18
};

void Class_0063AA90::sub_0063AA90(int a1, int a2, int a3)
{
    if (m_Field18)
    {
        Vec3 v = *sub_00636EF0(this);
        sub_004A02F0(m_Field18, (int)DAT_007646B4, a1, a2, &v, a3);
    }
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_14 (0x0063AAF0, 124 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x0063AAF0
// verify: --match 'vfunc_14@ActiveWheeledVehicleObject@'
// what: Asks the car's sound player for a melee impact sound by name, at the contact point and normal,
// what: with three times the normal as the velocity.
// tool: Claude Opus 5.5
// Written from SPEC-024 (docs/cleanroom) and the game's own code.

namespace math {
struct Vector
{
    float x;
    float y;
    float z;
    Vector& operator*=(float s)
    {
        x *= s;
        y *= s;
        z *= s;
        return *this;
    }
};
}

// The engine's world-collision record.
class Class_WorldCollision
{
public:
    unsigned char sub_00426FE0();               // the surface index
    const math::Vector& sub_00426DF0();         // the point
    math::Vector sub_00426E50();                // the normal
};

// The engine's object-collision record.
class Class_ObjectCollision
{
public:
    const math::Vector& sub_00426BA0();         // the point
    math::Vector sub_00426C40();                // the normal
};

// A surface type of the collision manager.
struct Class_SurfaceType
{
    char m_Pad00[0x24];
    const char* m_SoundMaterial;    // +0x24
};

extern "C" const Class_SurfaceType* __cdecl sub_00421DA0(int surface);     // surface type by index
extern "C" void __cdecl sub_004A02F0(void* player, const char* material, const math::Vector& point,
                                      const math::Vector& normal, const math::Vector& velocity, void* object);

class ActiveVehicleObject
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
    virtual void vfunc_11(Class_WorldCollision& collision);
    virtual void vfunc_12(Class_ObjectCollision& collision, void* object);
    virtual void vfunc_13();
    virtual void vfunc_14(Class_ObjectCollision& collision, const char* name);
    const math::Vector& sub_00636EF0();          // the velocity
    char m_Pad04[0x14];
    void* m_SoundPlayer;        // +0x18
};

class ActiveWheeledVehicleObject : public ActiveVehicleObject
{
public:
    void vfunc_11(Class_WorldCollision& collision);
    void vfunc_12(Class_ObjectCollision& collision, void* object);
    void vfunc_14(Class_ObjectCollision& collision, const char* name);
};

void ActiveWheeledVehicleObject::vfunc_14(Class_ObjectCollision& collision, const char* name)
{
    if (0 != m_SoundPlayer) {
        math::Vector velocity = collision.sub_00426C40();
        velocity *= 3.0f;
        sub_004A02F0(m_SoundPlayer, name, collision.sub_00426BA0(), collision.sub_00426C40(), velocity, 0);
    }
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_15 (0x0063AB70, 24 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveWheeledVehicleObject::vfunc_15 (0x0021B8B0), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveWheeledVehicleObject::vfunc_15 (0x0063AB70, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004A0320(int, int);

class ActiveWheeledVehicleObject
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
    virtual int vfunc_15(int a1);
    char m_pad04[0x14];
    int m_Field18; // +0x18
};

int ActiveWheeledVehicleObject::vfunc_15(int a1)
{
    int r_eax;

    r_eax = m_Field18;
    if (r_eax) {
        r_eax = sub_004A0320(r_eax, a1);
    }
    return r_eax;
}

