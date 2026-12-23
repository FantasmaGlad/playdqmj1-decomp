#pragma pseudocode raw

void FUN_021d3c8c(void)

{
  uint uVar1;
  
  if (DAT_022102b5 == 0x23 || DAT_022102b5 == 0x24) {
    FUN_021d27e8(DAT_02210210 & 0xff);
    FUN_02057bb0();
    return;
  }
  uVar1 = 0;
  if (DAT_02099f30 != 0) {
    do {
      FUN_021d2b70(uVar1 + 0x19 & 0xff,uVar1 & 0xff);
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < (int)(uint)DAT_02099f30);
  }
  FUN_02057bb0();
  return;
}
