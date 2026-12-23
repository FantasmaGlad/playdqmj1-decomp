#pragma pseudocode raw

void FUN_021cb904(void)

{
  undefined1 uVar1;
  int iVar2;
  
  if (DAT_0221d0d2 == 0x00) {
    uVar1 = 0;
    if ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] == 0x00) {
      if (((-1 < (int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f)) &&
          (-1 < (int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1e))) &&
         (((&DAT_0221d2c0)[(uint)DAT_0221e408 * 8] & 0x3f) != 5)) {
        FUN_02042550(0x99);
        uVar1 = 1;
      }
    }
    DAT_0221d0d2 = uVar1;
    return;
  }
  if (DAT_0221d0d2 != 0x01) {
    return;
  }
  iVar2 = FUN_02042598();
  if (iVar2 == 0) {
    DAT_0221d0d2 = 0x02;
  }
  return;
}
