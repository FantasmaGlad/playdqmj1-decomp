#pragma pseudocode raw

void FUN_021cb9d8(void)

{
  int iVar1;
  uint uVar2;
  uint in_r3;
  bool bVar3;
  
  bVar3 = (DAT_0221e409 & 4) == DAT_0221e402;
  if (bVar3) {
    in_r3 = (uint)DAT_0221e404;
  }
  if (!bVar3) {
    in_r3 = (uint)DAT_0221e405;
  }
  uVar2 = DAT_0221e408 & 4;
  in_r3 = uVar2 + in_r3;
  if (DAT_0221d0d2 != 0x00) {
    if (DAT_0221d0d2 != 0x01) {
      return;
    }
    iVar1 = FUN_02042598();
    if (iVar1 == 0) {
      DAT_0221d0d2 = 0x02;
    }
    return;
  }
  bVar3 = false;
  DAT_0221d0d2 = 0;
  for (; uVar2 < (in_r3 & 0xff); uVar2 = uVar2 + 1 & 0xff) {
    if ((&DAT_0221d4ba)[(uint)DAT_0221e409 * 0x1f8] == 0x00) {
      if (((-1 < (int)((&DAT_0221d2bc)[uVar2 * 2] << 0x1f)) &&
          (-1 < (int)((&DAT_0221d2bc)[uVar2 * 2] << 0x1e))) &&
         (((&DAT_0221d2c0)[uVar2 * 8] & 0x3f) != 5)) {
        FUN_02042550(0x99);
        bVar3 = true;
      }
    }
  }
  DAT_0221d0d2 = 1;
  if (!bVar3) {
    DAT_0221d0d2 = 2;
  }
  return;
}
