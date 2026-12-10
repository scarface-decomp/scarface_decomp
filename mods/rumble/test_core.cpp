// test_core.cpp: checks rumble_core.h on any computer (no game, no Windows, no pad needed).
//
//     c++ -std=c++11 -o test_core test_core.cpp && ./test_core

#include <stdio.h>
#include <string.h>
#include "rumble_core.h"

using namespace rumble;

static int failures = 0;
#define CHECK(what) do { if (!(what)) { printf("FAILED line %d: %s\n", __LINE__, #what); failures++; } } while (0)

int main()
{
    // The standard check value of CRC-32.
    CHECK(Crc32(0, (const u8*)"123456789", 9) == 0xCBF43926u);

    // The game's choice (0x0042D620): first pulse until its time is up, then the second.
    GameState s = { 100, 200, 0.25f, 0.5f, 0.75f, 1.0f, 0, false, false };
    Gains g = Select(s);
    CHECK(g.motor0 == 0.75f && g.motor1 == 0.25f);
    s.clock = 99;
    g = Select(s);
    CHECK(g.motor0 == 0.75f && g.motor1 == 0.25f);
    s.clock = 100;
    g = Select(s);
    CHECK(g.motor0 == 1.0f && g.motor1 == 0.5f);
    s.disabled = true;
    g = Select(s);
    CHECK(g.motor0 == 0.0f && g.motor1 == 0.0f);
    s.disabled = false;
    s.offForNow = true;
    g = Select(s);
    CHECK(g.motor0 == 0.0f && g.motor1 == 0.0f);

    // The hand-made float-to-whole-number step agrees with the compiler's own.
    CHECK(WholePart(0.0f) == 0 && WholePart(0.99f) == 0 && WholePart(1.0f) == 1 && WholePart(-3.0f) == 0);
    CHECK(WholePart(65535.5f) == 65535 && WholePart(16777216.0f) == 16777216 && WholePart(3e9f) == 0x7FFFFFFFu);
    for (int i = 0; i < 200000; i++) {
        float value = (float)i * 0.37f;
        CHECK(WholePart(value) == (u32)(int)value);
    }

    // Strength to a number.
    CHECK(Scale(0.0f, 100, 255) == 0 && Scale(1.0f, 100, 255) == 255 && Scale(0.5f, 100, 255) == 128);
    CHECK(Scale(2.0f, 100, 255) == 255 && Scale(-1.0f, 100, 255) == 0 && Scale(1.0f, 200, 65535) == 65535);
    CHECK(Scale(1.0f, 50, 65535) == 32768 && Scale(1.0f, 0, 255) == 0);
    float zero = 0.0f;
    CHECK(Scale(zero / zero, 100, 255) == 0);

    // Which devices count.
    CHECK(KindOf(0x054C, 0x05C4) == kDs4 && KindOf(0x054C, 0x09CC) == kDs4 && KindOf(0x054C, 0x0BA0) == kDs4);
    CHECK(KindOf(0x054C, 0x0CE6) == kDualSense && KindOf(0x054C, 0x0DF2) == kDualSense);
    CHECK(KindOf(0x045E, 0x028E) == kNotAPad && KindOf(0x054C, 0x0268) == kNotAPad);
    CHECK(!IsBluetooth(64) && IsBluetooth(78) && IsBluetooth(547));

    // Device paths as Windows writes them.
    CHECK(KindFromPath("\\\\?\\hid#vid_054c&pid_09cc&mi_03#8&1b5f6b4&0&0000#{4d1e55b2-f16f-11cf-88cb-001111000030}") == kDs4);
    CHECK(KindFromPath("\\\\?\\HID#VID_054C&PID_0CE6&MI_03#9&aa&0&0000#{4d1e55b2-f16f-11cf-88cb-001111000030}") == kDualSense);
    CHECK(KindFromPath("\\\\?\\hid#{00001124-0000-1000-8000-00805f9b34fb}_vid&0002054c_pid&05c4#9&2b5a03a&0&0000#{4d1e55b2-f16f-11cf-88cb-001111000030}") == kDs4);
    CHECK(KindFromPath("\\\\?\\hid#{00001124-0000-1000-8000-00805f9b34fb}_vid&0002054c_pid&0df2#9&1&0&0000#{4d1e55b2}") == kDualSense);
    CHECK(KindFromPath("\\\\?\\hid#vid_045e&pid_028e&ig_00#8&1&0&0000#{4d1e55b2}") == kNotAPad);
    CHECK(KindFromPath("\\\\?\\hid#vid_054c&pid_0268#8&1&0&0000#{4d1e55b2}") == kNotAPad);
    CHECK(KindFromPath("") == kNotAPad && KindFromPath("vid_054c") == kNotAPad && KindFromPath("pid_09cc&vid_054c") == kNotAPad);
    CHECK(KindFromPath("vid_05") == kNotAPad);
    CHECK(PathIsBluetooth("\\\\?\\hid#{00001124-0000-1000-8000-00805f9b34fb}_vid&0002054c_pid&05c4#9&2b5a03a&0&0000#{4d1e55b2-f16f-11cf-88cb-001111000030}"));
    CHECK(!PathIsBluetooth("\\\\?\\hid#vid_054c&pid_09cc&mi_03#8&1b5f6b4&0&0000#{4d1e55b2-f16f-11cf-88cb-001111000030}") && !PathIsBluetooth("") && !PathIsBluetooth("{00001124"));

    u8 p[128];
    memset(p, 0xEE, sizeof(p));
    CHECK(Packet(p, kDs4, false, 200, 100) == 32);
    CHECK(p[0] == 0x05 && p[1] == 0x01 && p[4] == 100 && p[5] == 200 && p[6] == 0 && p[31] == 0 && p[32] == 0xEE);

    memset(p, 0xEE, sizeof(p));
    CHECK(Packet(p, kDs4, true, 200, 100) == 78);
    CHECK(p[0] == 0x11 && p[1] == 0xC4 && p[3] == 0x01 && p[6] == 100 && p[7] == 200 && p[78] == 0xEE);
    {
        const u8 header = 0xA2;
        u32 crc = Crc32(Crc32(0, &header, 1), p, 74);
        CHECK(p[74] == (u8)crc && p[75] == (u8)(crc >> 8) && p[76] == (u8)(crc >> 16) && p[77] == (u8)(crc >> 24));
    }

    memset(p, 0xEE, sizeof(p));
    CHECK(Packet(p, kDualSense, false, 200, 100) == 48);
    CHECK(p[0] == 0x02 && p[1] == 0x03 && p[2] == 0 && p[3] == 100 && p[4] == 200 && p[47] == 0 && p[48] == 0xEE);

    memset(p, 0xEE, sizeof(p));
    CHECK(Packet(p, kDualSense, true, 200, 100) == 78);
    CHECK(p[0] == 0x31 && p[1] == 0x02 && p[2] == 0x03 && p[4] == 100 && p[5] == 200 && p[78] == 0xEE);
    {
        const u8 header = 0xA2;
        u32 crc = Crc32(Crc32(0, &header, 1), p, 74);
        CHECK(p[74] == (u8)crc && p[77] == (u8)(crc >> 24));
    }
    CHECK(Packet(p, kNotAPad, false, 1, 1) == 0);

    printf(failures ? "%d check(s) failed\n" : "all checks passed\n", failures);
    return failures ? 1 : 0;
}
