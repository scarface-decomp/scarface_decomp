// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/d3dPrimStream.cpp (10 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 10 of 12 functions matched (83.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::d3dPrimStream::vfunc_06 (0x00657970, 20 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Calls a virtual method with the first argument and zero for the second, returning its result.
// ============================================================================
// bin: pc
// va: 0x00657970
// what: Calls a virtual method with the first argument and zero for the second, returning its result.
// tool: claude-haiku
struct Iface_00657970
{
    virtual void v0() {}
    virtual void v1() {}
    virtual void v2() {}
    virtual void v3() {}
    virtual void v4() {}
    virtual int v5(int a, int b, int c) { return 0; }
};

class Class_00657970
{
public:
    int sub_00657970(int a1, int a2, int a3, int a4, int a5);
};

int Class_00657970::sub_00657970(int a1, int a2, int a3, int a4, int a5)
{
    Iface_00657970* o = (Iface_00657970*)this;
    return o->v5(a1, a2, 0);
}

// ============================================================================
// [VERIFIED] pure3d::d3dPrimStream::vfunc_00 (0x006579D0, 37 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Writes a position's three numbers where the stream's position pointer (+0x08) points, then calls the stream's own function 0x00657A00.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006579D0.cpp --va 0x006579D0 --bin pc --match '?Coord@'
// bin: pc
// va: 0x006579D0
// what: Writes a position's three numbers where the stream's position pointer (+0x08) points, then calls the stream's own function 0x00657A00.
// tool: claude-fable-5-2

// pure3d::d3dPrimStream::Coord (PC 0x006579D0, 37 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void Coord(float, float, float)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

namespace pure3d {

class d3dPrimStream
{
public:
    virtual void Coord(int a1, int a2, int a3);
    void sub_00657A00();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

void d3dPrimStream::Coord(int a1, int a2, int a3)
{
    *(int*)m_Field08 = a1;
    *(int*)(m_Field08 + 4) = a2;
    *(int*)(m_Field08 + 8) = a3;
    sub_00657A00();
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dPrimStream::vfunc_01 (0x00657A80, 32 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Writes a normal's three numbers where the stream's normal pointer (+0x0C) points.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00657A80.cpp --va 0x00657A80 --bin pc --match '?Normal@'
// bin: pc
// va: 0x00657A80
// what: Writes a normal's three numbers where the stream's normal pointer (+0x0C) points.
// tool: the portal's starter code, named by claude-fable-5-2

// pure3d::d3dPrimStream::Normal (PC 0x00657A80, 32 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void Normal(float, float, float)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

namespace pure3d {

class d3dPrimStream
{
public:
    virtual void vfunc_00();
    virtual int Normal(int a1, int a2, int a3);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

int d3dPrimStream::Normal(int a1, int a2, int a3)
{
    int t1;

    *(int*)m_Field0C = a1;
    *(int*)(m_Field0C + 4) = a2;
    t1 = m_Field0C;
    *(int*)(m_Field0C + 8) = a3;
    return t1;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dPrimStream::vfunc_04 (0x00657AA0, 17 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Writes a colour into the numbered slot of the stream's colour array (+0x10).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00657AA0.cpp --va 0x00657AA0 --bin pc --match '?Colour@'
// bin: pc
// va: 0x00657AA0
// what: Writes a colour into the numbered slot of the stream's colour array (+0x10).
// tool: the portal's starter code, named by claude-fable-5-2

// pure3d::d3dPrimStream::Colour (PC 0x00657AA0, 17 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void Colour(pddiColour, int)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

namespace pure3d {

class d3dPrimStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int Colour(int a1, int a2);
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

int d3dPrimStream::Colour(int a1, int a2)
{
    int t1;

    t1 = m_Field10;
    *(int*)(m_Field10 + (a2 * 4)) = a1;
    return t1;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dPrimStream::vfunc_05 (0x00657AC0, 28 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Writes a pair of texture coordinates into the numbered slot of the stream's UV array (+0x14).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00657AC0.cpp --va 0x00657AC0 --bin pc --match '?UV@'
// bin: pc
// va: 0x00657AC0
// what: Writes a pair of texture coordinates into the numbered slot of the stream's UV array (+0x14).
// tool: the portal's starter code, named by claude-fable-5-2

// pure3d::d3dPrimStream::UV (PC 0x00657AC0, 28 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void UV(float, float, int)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

namespace pure3d {

class d3dPrimStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int UV(float a1, float a2, int a3);
    char m_pad04[0x10];
    int m_Field14; // +0x14
};

int d3dPrimStream::UV(float a1, float a2, int a3)
{
    *(float*)(m_Field14 + (a3 * 8)) = a1;
    *(float*)(m_Field14 + (a3 * 8) + 4) = a2;
    return a3;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dPrimStream::vfunc_14 (0x00657AE0, 42 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Copies a three-value vertex into a buffer, writes a second value, and advances the primitive stream to the next vertex.
// ============================================================================
// bin: pc
// va: 0x00657AE0
// what: Copies a three-value vertex into a buffer, writes a second value, and advances the primitive stream to the next vertex.
// tool: claude-haiku
namespace pure3d {

class d3dBasePrimStream
{
public:
    void NextVertex();
};

}

class Class_00657AE0
{
public:
    void sub_00657AE0(int a1, int a2);
    char m_pad00[0x8];
    int* m_Field08; // +0x08
    char m_pad0C[0x4];
    int* m_Field10; // +0x10
};

void Class_00657AE0::sub_00657AE0(int a1, int a2)
{
    int* src = (int*)a1;
    int* dst = m_Field08;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    *m_Field10 = a2;
    ((pure3d::d3dBasePrimStream*)this)->NextVertex();
}

// ============================================================================
// [VERIFIED] pure3d::d3dPrimStream::vfunc_13 (0x00657B10, 56 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Copies two three-value vertices into two buffers and advances the primitive stream to the next vertex.
// ============================================================================
// bin: pc
// va: 0x00657B10
// what: Copies two three-value vertices into two buffers and advances the primitive stream to the next vertex.
// tool: x86-msvc71-r001 (fine-tuned local model)
// Same machine code as sub_00274420 (Proto 0x00274420), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00657B10 (Proto 0x00657B10, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class d3dBasePrimStream
{
public:
    void NextVertex();
};

class Class_00657B10
{
public:
    void sub_00657B10(int a1, int a2);
    char m_pad00[0x8];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

void Class_00657B10::sub_00657B10(int a1, int a2)
{
    int t1, t2;

    t1 = m_Field08;
    *(int*)m_Field08 = *(int*)a1;
    *(int*)(t1 + 4) = *(int*)(a1 + 4);
    *(int*)(t1 + 8) = *(int*)(a1 + 8);
    t2 = m_Field0C;
    *(int*)m_Field0C = *(int*)a2;
    *(int*)(t2 + 4) = *(int*)(a2 + 4);
    *(int*)(t2 + 8) = *(int*)(a2 + 8);
    ((d3dBasePrimStream*)this)->NextVertex();
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dPrimStream::vfunc_12 (0x00657B50, 50 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00657B50
// what: Writes one vertex with a position and a texture coordinate into the stream, and moves on.
// tool: Claude Fable 5.2

// pure3d::d3dPrimStream::vfunc_12 (PC 0x00657B50, 50 bytes)
namespace pure3d {

struct Vector
{
    float x, y, z;
    Vector& operator=(const Vector& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Vector2
{
    float u, v;
};

class d3dPrimStream
{
public:
    void vfunc_12(const Vector* position, const Vector2* uv);
    void vfunc_11(const Vector* position, unsigned int colour, const Vector2* uv);
    void sub_00657A00();     // d3dBasePrimStream::NextVertex
    char m_pad00[0x8];
    Vector* m_Position;      // +0x08: where the vertex being written keeps each part
    int m_Field0C;
    unsigned int* m_Colour;  // +0x10
    Vector2* m_UV;           // +0x14
};

void d3dPrimStream::vfunc_12(const Vector* position, const Vector2* uv)
{
    *m_Position = *position;
    *m_UV = *uv;
    sub_00657A00();
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dPrimStream::vfunc_11 (0x00657B90, 59 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00657B90
// what: Writes one vertex with a position, a colour and a texture coordinate into the stream, and moves on.
// tool: Claude Fable 5.2

// pure3d::d3dPrimStream::vfunc_11 (PC 0x00657B90, 59 bytes)
namespace pure3d {

struct Vector
{
    float x, y, z;
    Vector& operator=(const Vector& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Vector2
{
    float u, v;
};

class d3dPrimStream
{
public:
    void vfunc_12(const Vector* position, const Vector2* uv);
    void vfunc_11(const Vector* position, unsigned int colour, const Vector2* uv);
    void sub_00657A00();     // d3dBasePrimStream::NextVertex
    char m_pad00[0x8];
    Vector* m_Position;      // +0x08: where the vertex being written keeps each part
    int m_Field0C;
    unsigned int* m_Colour;  // +0x10
    Vector2* m_UV;           // +0x14
};

void d3dPrimStream::vfunc_11(const Vector* position, unsigned int colour, const Vector2* uv)
{
    *m_Position = *position;
    *m_Colour = colour;
    *m_UV = *uv;
    sub_00657A00();
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dPrimStream::vfunc_10 (0x00657BD0, 73 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Writes two vertex positions and a texture coordinate into the primitive stream, then advances to the next vertex.
// ============================================================================
// bin: pc
// va: 0x00657BD0
// what: Writes two vertex positions and a texture coordinate into the primitive stream, then advances to the next vertex.
// how: read
// tool: gemini-4 (high effort)
struct Vec3 { int x, y, z; };
struct Vec2 { int u, v; };

namespace pure3d {
    class d3dBasePrimStream {
    public:
        void NextVertex();
        void sub_00657BD0(Vec3* v1, Vec3* v2, Vec2* v3);
        char m_pad00[0x8];
        Vec3* m_Field08; // +0x08
        Vec3* m_Field0C; // +0x0C
        int m_Field10;   // +0x10
        Vec2* m_Field14; // +0x14
    };
}

void pure3d::d3dBasePrimStream::sub_00657BD0(Vec3* v1, Vec3* v2, Vec2* v3)
{
    Vec3* ptr = m_Field08;
    ptr->x = v1->x;
    ptr->y = v1->y;
    ptr->z = v1->z;
    Vec3* ptr2 = m_Field0C;
    ptr2->x = v2->x;
    ptr2->y = v2->y;
    ptr2->z = v2->z;
    *m_Field14 = *v3;
    NextVertex();
}

