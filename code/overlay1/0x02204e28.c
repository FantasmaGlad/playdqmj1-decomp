#pragma pseudocode raw

undefined4 FUN_02204e28(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == (byte)(&DAT_0221d542)[param_1 * 0x1f8 + uVar1]) {
      return 1;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x1e);
  return 0;
}
