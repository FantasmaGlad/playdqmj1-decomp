#pragma pseudocode raw

undefined4 FUN_02065eb4(int param_1,undefined4 param_2)

{
  if (-1 < *(int *)(param_1 + 0xec) << 0x19) {
    if ((DAT_02181f92 & 0x8000) == 0) {
      FUN_020678b4(0,DAT_02181f92 & 0x7fff,param_2,0);
    }
    else {
      FUN_020678b4(0,DAT_02181f92 & 0x7fff,param_2,1);
    }
    *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 0x40;
    *(undefined1 *)(param_1 + 0xf4) = 0;
    *(undefined1 *)(param_1 + 0xfb) = 1;
  }
  return 1;
}
