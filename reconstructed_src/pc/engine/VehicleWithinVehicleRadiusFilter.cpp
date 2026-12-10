// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VehicleWithinVehicleRadiusFilter.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleWithinVehicleRadiusFilter::vfunc_00 (0x005313F0, 24 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x005313F0
// what: Whether a vehicle passes this filter: asks it (0x00530CB0) whether it is within 18 units of the
// what: point at +0x64 of the filter's own vehicle.
// tool: Claude Fable 5.2

// VehicleWithinVehicleRadiusFilter::vfunc_00 (PC 0x005313F0, 24 bytes)
struct Class_005313F0_Vehicle
{
    bool sub_00530CB0(const float* point, float radius);
    bool IsNear(Class_005313F0_Vehicle* other, float radius) { return other->sub_00530CB0(m_Position, radius); }
    char m_pad00[0x64];
    float m_Position[3];     // +0x64
};

class VehicleWithinVehicleRadiusFilter
{
public:
    bool vfunc_00(Class_005313F0_Vehicle* vehicle);
    int m_Field00;
    Class_005313F0_Vehicle* m_Vehicle;   // +0x04
};

bool VehicleWithinVehicleRadiusFilter::vfunc_00(Class_005313F0_Vehicle* vehicle)
{
    return m_Vehicle->IsNear(vehicle, 18.0f);
}

