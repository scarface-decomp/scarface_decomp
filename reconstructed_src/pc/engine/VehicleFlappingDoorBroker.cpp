// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VehicleFlappingDoorBroker.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleFlappingDoorBroker::vfunc_00 (0x0042B720, 122 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Sends a three-value record from one linked object to another when their linked items differ.
// ============================================================================
// bin: pc
// va: 0x0042B720
// what: Sends a three-value record from one linked object to another when their linked items differ.
// tool: claude-haiku
struct Tri_0042B720 { int a; int b; int c; };

class Obj_0042B720 {
public:
    void* sub_00673C00();
    void* sub_004979A0();
    int sub_006E9820();
    void sub_004DB030(Tri_0042B720* p);
};

extern "C" unsigned char __stdcall sub_0042B720(void* a)
{
    int edi;
    int esi;
    int p;
    Tri_0042B720 t;

    edi = *(int*)((char*)((Obj_0042B720*)a)->sub_00673C00() + 0x14);
    esi = *(int*)((char*)((Obj_0042B720*)a)->sub_004979A0() + 0x14);
    if (esi && edi) {
        if (((Obj_0042B720*)edi)->sub_006E9820() != esi) {
            p = *(int*)(esi + 0x28);
            t.a = 0;
            t.b = 0;
            t.c = 0;
            if (p) {
                t.a = *(int*)(p + 0x4c);
                t.b = *(int*)(p + 0x50);
                t.c = *(int*)(p + 0x54);
            }
            ((Obj_0042B720*)edi)->sub_004DB030(&t);
        }
    }
    return 0;
}

