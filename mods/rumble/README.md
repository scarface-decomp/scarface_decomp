# scarface_rumble: rumble on Xbox, PS4 and PS5 pads

A plug-in (`.asi`) for the PC game, version 1.00.2 (US). It makes the game's own rumble reach:

| Pad | How | On by default |
|---|---|---|
| Xbox 360, Xbox One, Xbox Series, and anything else Windows shows as an XInput pad | XInput | yes (`XInput = auto`) |
| DualShock 4 (PS4), both models, on USB; Sony's USB wireless adapter | HID report 0x05 | yes |
| DualSense and DualSense Edge (PS5) on USB | HID report 0x02 | yes |
| DualShock 4, DualSense on Bluetooth | HID reports 0x11, 0x31 | **no**: read "Bluetooth" below |
| A pad or wheel with DirectInput force feedback | the game does this itself | nothing to do |

A PlayStation or Switch pad run through Steam Input or DS4Windows is an XInput pad to Windows, so it falls
under the first row.

**State: built and tested without the game. Not yet tried in the game or on a real pad.** What was run is
listed under "What was checked" below; what was not is listed there too.

## Why the game needs it

The PC game works its rumble out every frame, like the console versions, and then hands it only to
DirectInput force feedback. Xbox and PlayStation pads do not offer that on their own, so they stay still.

The rumble is plain data in the game, read from functions of the decompilation that match the game byte
for byte:

| Address | What | From |
|---|---|---|
| `0x00806BF0` | the rumble playing: length of pulse 1 and pulse 2 (ms), then four strengths: motor "1" in pulse 1 and 2, motor "0" in pulse 1 and 2 | `0x0042CB10` (start), `0x0042CB70` (stop) |
| `0x00806C14` | milliseconds into the rumble | `0x0042D620` (the update, run every frame) |
| `0x00806C1A` | the script variable `$g_DisableVibration` | `0x0042CBD0` |
| `0x00806C1B` | "off for now", set by loading screens | `0x0042CBB0`, `0x0042CBC0` |
| `0x0080A2B0` | the motors the game found for itself through DirectInput | `0x0042F2F0` |

The plug-in reads these about a hundred times a second from its own thread, picks the strengths exactly as
`0x0042D620` does (pulse 1's until its time is up, pulse 2's after, nothing while vibration is off), and
sends them to the pads. It changes no game code and no game data, and it hooks nothing.

## Install

1. You need an ASI loader in the game folder (the usual mod set-ups have one: a `dinput8.dll` or `d3d9.dll`
   that loads `.asi` files).
2. Put `scarface_rumble.asi` and `scarface_rumble.ini` in the game folder, next to `scarface.exe`.
3. Start the game. `scarface_rumble.log` appears in the same folder and says what the plug-in found.

To remove it, delete `scarface_rumble.asi`, `scarface_rumble.ini` and `scarface_rumble.log`. Nothing else
was changed.

## Settings

All in `scarface_rumble.ini`, explained there: `XInput` (auto / 1 / 0), `PlayStation`, `PlayStationBluetooth`,
`Strength` (percent), `SwapMotors`, `Log`.

Two of them need a word.

**`XInput = auto` and Xidi.** Xidi shows an Xbox pad to the game as a DirectInput device, and newer builds
pass the game's force feedback on to the pad. When that is so, the game's list at `0x0080A2B0` holds a motor,
and `auto` leaves Xbox pads to the game so two programs do not drive one pad. The log says which case it
found. If the log says "left to the game" and the pad stays still, set `XInput = 1`.

**`SwapMotors`.** The game names its two motors "0" and "1". Which one is the heavy motor is a reading of the
game's data, not something seen on a pad: a rumble made from a vehicle's settings puts its "large motor"
numbers in the slots motor "0" reads. If strong hits feel thin and light taps feel heavy, set `SwapMotors = 1`.

## Bluetooth

A DualShock 4 or DualSense on Bluetooth switches to a different, longer kind of button-and-stick report as soon
as it is sent a rumble packet, and keeps doing so until it is switched off. Windows' DirectInput does not
understand those reports, and DirectInput is how this game reads a pad. So on Bluetooth, turning rumble on
would turn the pad's buttons off. SDL documents the same trade-off for its PS4 and PS5 rumble settings.

That is why Bluetooth is off by default, and what to do instead:

- **Use a USB cable.** Rumble works with no further setting.
- **Or run the pad through Steam Input or DS4Windows.** Windows then sees an Xbox pad; rumble goes through the
  `XInput` setting, and those programs pass it on to the real pad over Bluetooth themselves.
- Set `PlayStationBluetooth = 1` only if the game does not read the pad directly (the second case), and you
  want this plug-in to send the packets as well.

## When nothing rumbles

Read `scarface_rumble.log`:

| Line | Meaning |
|---|---|
| `this is not the PC game version 1.00.2 ...` | another version of the game; the plug-in does nothing |
| `vibration is switched off in the game` | the game's own vibration option is off |
| `the game asked for rumble: heavy 80%, light 40% ...` | the plug-in sees the game's rumble (logged the first few times) |
| `XInput: pad 1 connected` / `PlayStation: DualSense (USB) connected` | the pad it sends to |
| `XInput: left to the game` | see `XInput = auto` above |
| `a pad on Bluetooth was found and left alone` | see "Bluetooth" above |

If "the game asked for rumble" never appears while you play, the game is not starting any rumble, and no
plug-in setting will change that.

## Build

Plain C++, Win32 only, no run-time library; a 32-bit DLL named `.asi`.

With clang and lld (how the copy tried here was built):

    clang++ --target=i686-pc-windows-msvc -c -O2 -fno-builtin -ffreestanding -fno-exceptions -fno-rtti scarface_rumble.cpp
    lld-link /DLL /NODEFAULTLIB /ENTRY:DllMain /OUT:scarface_rumble.asi scarface_rumble.obj kernel32.lib

With Visual C++ (32-bit tools):

    cl /c /O2 /Zl scarface_rumble.cpp
    link /DLL /NODEFAULTLIB /ENTRY:DllMain /OUT:scarface_rumble.asi scarface_rumble.obj kernel32.lib

Built files are not kept in the repository.

## What was checked

Run on Linux, without the game, Windows or a pad:

- `test_core.cpp`: the strength choice against the game's rule, the DualShock 4 and DualSense packets byte by
  byte for USB and Bluetooth, the checksum, and how a pad is recognised from its Windows device path.
- `test_plugin.cpp`: the whole plug-in with stand-ins for Windows. A pretend game plays a session (a two-pulse
  rumble, a looping one, vibration switched off and on, the game freezing, the game gaining a motor of its
  own, a pad unplugged and plugged back, the game closing mid-rumble) and the test checks what was sent to
  which pad and when, that the mouse in the device list is never opened, and that a Bluetooth pad is left
  alone unless asked for. Run twice, with the default settings and with the others.

      c++ -std=c++11 -o test_core test_core.cpp && ./test_core
      c++ -std=c++11 -DSCARFACE_RUMBLE_TEST -o test_plugin test_plugin.cpp && ./test_plugin && ./test_plugin swap

- The plug-in builds as a 32-bit DLL with clang + lld, and compiles with Visual C++ 7.1; it imports thirteen
  functions from `kernel32.dll` and nothing else. XInput, `hid.dll` and `setupapi.dll` are loaded by name when
  the plug-in starts, so a computer without one of them only loses that kind of pad.
- The sixteen bytes the plug-in looks for at `0x0042D628` are in the 1.00.2 `scarface.exe`.

Not checked, because it needs the game and a pad:

- that the plug-in loads in the game and finds the pads on a real computer;
- that a real DualShock 4 or DualSense accepts the packets (the layouts are the ones SDL and the Linux kernel
  driver use, and they were not sent to a pad here);
- which motor is the heavy one (`SwapMotors`);
- how it gets on with Xidi's own force feedback (`XInput = auto` is built for it, on the reading above).

## Credit

The packet layouts for the Sony pads follow SDL's HIDAPI drivers and the Linux kernel's `hid-playstation`
driver. Xidi is by Samuel Grossman. GangstaPatch already covers button prompts, mapping and dead zones for
this game; this plug-in only adds rumble.
