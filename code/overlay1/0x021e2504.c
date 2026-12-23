#pragma pseudocode raw

undefined4 FUN_021e2504(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if ((&DAT_0221d542)[param_1 * 0x1f8 + uVar2] != 0x00) {
      uVar1 = FUN_020489b4();
      if ((uVar1 & 0xf) >> 3 != 0) {
        return 1;
      }
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x1e);
  return 0;
}
