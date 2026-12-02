// bin: xb
// va: 0x002A4590
// what: Advances a value in the given object by its rate times the given amount, and returns the object.
// tool: portal starter code (no AI)

// sub_002A4590 (0x002A4590, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

int __cdecl sub_002A4590(float a1, int a2, int a3)
{
    *(float*)(a3 + 32) = (a1 * *(float*)(a3 + 40)) + *(float*)(a3 + 32);
    return a3;
}
