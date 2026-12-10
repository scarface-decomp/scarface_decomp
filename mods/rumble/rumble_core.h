// rumble_core.h: the parts of the rumble plug-in that do not touch Windows, so they can be tested anywhere.
//
// 1. Which strength each motor gets right now. This repeats the choice the game's own rumble update makes
//    (PC 1.00.2, 0x0042D620, matched byte for byte in the decompilation).
// 2. The packets a DualShock 4 and a DualSense take for their two motors, over USB and over Bluetooth.
//    The layouts are the ones SDL and the Linux kernel's hid-playstation driver use.

#ifndef SCARFACE_RUMBLE_CORE_H
#define SCARFACE_RUMBLE_CORE_H

namespace rumble {

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// What the game keeps about the rumble it is playing: two pulses, each with a strength for either motor.
struct GameState
{
    int pulse1Ms;           // 0x00806BF0: how long the first pulse lasts
    int pulse2Ms;           // 0x00806BF4
    float motor1Pulse1;     // 0x00806BF8
    float motor1Pulse2;     // 0x00806BFC
    float motor0Pulse1;     // 0x00806C00
    float motor0Pulse2;     // 0x00806C04
    int clock;              // 0x00806C14: milliseconds into the rumble
    bool disabled;          // 0x00806C1A: the script variable $g_DisableVibration
    bool offForNow;         // 0x00806C1B: set while a loading screen is up
};

struct Gains
{
    float motor0;
    float motor1;
};

// The first pulse's strengths until its time is up, the second pulse's after; nothing while vibration is off.
inline Gains Select(const GameState& s)
{
    Gains g;
    bool first = s.clock < s.pulse1Ms;
    g.motor0 = first ? s.motor0Pulse1 : s.motor0Pulse2;
    g.motor1 = first ? s.motor1Pulse1 : s.motor1Pulse2;
    if (s.disabled || s.offForNow) {
        g.motor0 = 0.0f;
        g.motor1 = 0.0f;
    }
    return g;
}

// The whole part of a float that is not negative and below 2^31, worked out from the float's bits. (A plain
// cast makes some compilers call a helper from their run-time library, which the plug-in does not have.)
inline u32 WholePart(float value)
{
    union { float f; u32 bits; } both;
    both.f = value;
    int exponent = (int)((both.bits >> 23) & 0xFF) - 127;
    if (exponent < 0 || (both.bits >> 31)) {
        return 0;
    }
    u32 mantissa = (both.bits & 0x7FFFFFu) | 0x800000u;
    if (exponent > 30) {
        return 0x7FFFFFFFu;
    }
    return exponent >= 23 ? mantissa << (exponent - 23) : mantissa >> (23 - exponent);
}

// A strength (the game clamps it to 0..1) times a percentage, as a number from 0 to top.
inline u32 Scale(float gain, int percent, u32 top)
{
    if (!(gain > 0.0f) || percent <= 0) {       // also turns a not-a-number into 0
        return 0;
    }
    if (gain > 1.0f) {
        gain = 1.0f;
    }
    float value = gain * (float)percent * (1.0f / 100.0f) * (float)top + 0.5f;
    if (value >= (float)top) {
        return top;
    }
    return WholePart(value);
}

inline u32 Crc32(u32 crc, const u8* data, u32 size)
{
    crc = ~crc;
    for (u32 i = 0; i < size; i++) {
        crc ^= data[i];
        for (int bit = 0; bit < 8; bit++) {
            crc = (crc >> 1) ^ (0xEDB88320u & (0u - (crc & 1u)));
        }
    }
    return ~crc;
}

// Sony's Bluetooth packets end with a CRC-32 of the byte 0xA2 followed by the packet.
inline void SonyCrc(u8* packet, u32 sizeWithCrc)
{
    const u8 header = 0xA2;
    u32 crc = Crc32(0, &header, 1);
    crc = Crc32(crc, packet, sizeWithCrc - 4);
    packet[sizeWithCrc - 4] = (u8)crc;
    packet[sizeWithCrc - 3] = (u8)(crc >> 8);
    packet[sizeWithCrc - 2] = (u8)(crc >> 16);
    packet[sizeWithCrc - 1] = (u8)(crc >> 24);
}

inline void Clear(u8* packet, u32 size)
{
    for (u32 i = 0; i < size; i++) {
        packet[i] = 0;
    }
}

enum { kDs4UsbSize = 32, kDs4BtSize = 78, kDualSenseUsbSize = 48, kDualSenseBtSize = 78 };

// DualShock 4 over USB (also the Sony wireless adapter): report 0x05. Flag 0x01 says "the motors only",
// so the light bar keeps whatever it shows. The light motor comes first, then the heavy one.
inline void Ds4Usb(u8* p, u8 heavy, u8 light)
{
    Clear(p, kDs4UsbSize);
    p[0] = 0x05;
    p[1] = 0x01;
    p[4] = light;
    p[5] = heavy;
}

// DualShock 4 over Bluetooth: report 0x11, the same fields two bytes further on, and a CRC.
inline void Ds4Bt(u8* p, u8 heavy, u8 light)
{
    Clear(p, kDs4BtSize);
    p[0] = 0x11;
    p[1] = 0xC4;        // 0xC0: a HID report with a CRC; 4: the pad keeps reporting every 4 ms, as it does by default
    p[3] = 0x01;        // the motors only
    p[6] = light;
    p[7] = heavy;
    SonyCrc(p, kDs4BtSize);
}

// DualSense over USB: report 0x02. Flags 0x01 and 0x02 switch its motors to plain two-motor rumble.
inline void DualSenseUsb(u8* p, u8 heavy, u8 light)
{
    Clear(p, kDualSenseUsbSize);
    p[0] = 0x02;
    p[1] = 0x03;
    p[3] = light;
    p[4] = heavy;
}

// DualSense over Bluetooth: report 0x31, a tag byte, the same fields, and a CRC.
inline void DualSenseBt(u8* p, u8 heavy, u8 light)
{
    Clear(p, kDualSenseBtSize);
    p[0] = 0x31;
    p[1] = 0x02;
    p[2] = 0x03;
    p[4] = light;
    p[5] = heavy;
    SonyCrc(p, kDualSenseBtSize);
}

// Sony's pads by USB product id (vendor 0x054C).
enum PadKind { kNotAPad = 0, kDs4 = 1, kDualSense = 2 };

inline PadKind KindOf(u16 vendor, u16 product)
{
    if (vendor != 0x054C) {
        return kNotAPad;
    }
    switch (product) {
    case 0x05C4:        // DualShock 4
    case 0x09CC:        // DualShock 4, second model
    case 0x0BA0:        // DualShock 4 wireless adapter
        return kDs4;
    case 0x0CE6:        // DualSense
    case 0x0DF2:        // DualSense Edge
        return kDualSense;
    }
    return kNotAPad;
}

// Over USB both pads send 64-byte input reports; anything longer is Bluetooth.
inline bool IsBluetooth(u16 inputReportBytes)
{
    return inputReportBytes > 64;
}

inline int HexDigit(char c)
{
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'a' && c <= 'f') return c - 'a' + 10;
    if (c >= 'A' && c <= 'F') return c - 'A' + 10;
    return -1;
}

// Finds "vid" or "pid" (any case) in a Windows device path, skips the "_" or "&" after it and reads the
// hexadecimal number there. Windows writes a USB pad as "vid_054c&pid_09cc" and a Bluetooth one as
// "vid&0002054c_pid&09cc"; the low 16 bits are the id either way. Returns where it stopped, or 0.
inline const char* IdAfter(const char* path, char first, u16* id)
{
    for (const char* p = path; p[0] && p[1] && p[2] && p[3]; p++) {
        if ((p[0] | 0x20) == first && (p[1] | 0x20) == 'i' && (p[2] | 0x20) == 'd' && (p[3] == '_' || p[3] == '&')) {
            const char* digit = p + 4;
            u32 value = 0;
            int count = 0;
            while (HexDigit(*digit) >= 0 && count < 8) {
                value = (value << 4) | (u32)HexDigit(*digit);
                digit++;
                count++;
            }
            if (count >= 4) {
                *id = (u16)value;
                return digit;
            }
        }
    }
    return 0;
}

// Which Sony pad, if any, a Windows HID device path belongs to. Lets the plug-in leave every other device alone.
inline PadKind KindFromPath(const char* path)
{
    u16 vendor = 0;
    u16 product = 0;
    const char* rest = IdAfter(path, 'v', &vendor);
    if (!rest || !IdAfter(rest, 'p', &product)) {
        return kNotAPad;
    }
    return KindOf(vendor, product);
}

// True when a Windows HID device path is a Bluetooth one: those carry the number of Bluetooth's HID service,
// {00001124-0000-1000-8000-00805f9b34fb}, where a USB path has "vid_".
inline bool PathIsBluetooth(const char* path)
{
    static const char mark[] = "{00001124-";
    for (const char* p = path; *p; p++) {
        int i = 0;
        while (mark[i] && p[i] == mark[i]) {
            i++;
        }
        if (!mark[i]) {
            return true;
        }
    }
    return false;
}

// The whole packet for one pad. Returns its size.
inline u32 Packet(u8* p, PadKind kind, bool bluetooth, u8 heavy, u8 light)
{
    if (kind == kDs4) {
        if (bluetooth) {
            Ds4Bt(p, heavy, light);
            return kDs4BtSize;
        }
        Ds4Usb(p, heavy, light);
        return kDs4UsbSize;
    }
    if (kind == kDualSense) {
        if (bluetooth) {
            DualSenseBt(p, heavy, light);
            return kDualSenseBtSize;
        }
        DualSenseUsb(p, heavy, light);
        return kDualSenseUsbSize;
    }
    return 0;
}

}

#endif
