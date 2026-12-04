// bin: xb
// va: 0x0021FD30
// what: Returns a negative amount from -1000 to -10000 chosen by a setting read from the game's value store.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_000EC800(...);

extern "C" int __cdecl sub_0021FD30(void)
{
    switch ((unsigned int)((int)sub_000EC800() + -4)) {
      case 0:
        return -8000;
      case 1:
        return -6000;
      case 2:
        return -4000;
      case 3:
        return -2000;
      case 4:
        return -1000;
    }
    return -10000;
}
