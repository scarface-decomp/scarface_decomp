// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/SeqEventVarTempo_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqEventType<audio::SeqEventVarTempo>::vfunc_01 (0x006F9570, 59 B)
// By: dnb4ever | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates a new object from a lookup with preset values, including a limit of 120.0, and returns it or null.
// ============================================================================
// bin: pc
// va: 0x006F9570
// what: Creates a new object from a lookup with preset values, including a limit of 120.0, and returns it or null.
// tool: claude-haiku
extern "C" char DAT_007f7940[];
extern "C" char DAT_007735a0[];
extern "C" void *sub_006EE870(void *p);
extern "C" void __fastcall sub_006F5850(void *self);

struct Unk_006F9570 {
    void *volatile unk00;        /* off 0x0 */
    char pad_04[0x4];            /* off 0x4 */
    unsigned int volatile unk08; /* off 0x8 */
    unsigned int volatile unk0C; /* off 0xc */
    float volatile unk10;        /* off 0x10 */
};

extern "C" void *sub_006F9570(void) {
    Unk_006F9570 *obj = (Unk_006F9570 *)sub_006EE870(DAT_007f7940);
    if (obj) {
        sub_006F5850(obj);
        unsigned int value = 4;
        obj->unk00 = (void *)DAT_007735a0;
        obj->unk08 = value;
        obj->unk0C = value;
        obj->unk10 = 120.0f;
        return obj;
    }
    return 0;
}

