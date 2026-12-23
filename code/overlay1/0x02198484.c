#pragma pseudocode raw

void FUN_02198484(void)

{
  int iVar1;
  uint uVar2;
  
  if ((*(int *)(DAT_0221ba50 + (uint)DAT_0221e40a * 8 + 4) << 0x1f < 0) &&
     (*(int *)(DAT_0221ba50 + (uint)DAT_0221e40a * 8 + 4) << 0x1e < 0)) {
    uVar2 = 0;
    do {
      if (-1 < (int)((&DAT_0221d2bc)[uVar2 * 2] << 0x1e)) {
        iVar1 = FUN_021a8704(uVar2);
        if (iVar1 == 0) {
          FUN_0219638c(uVar2,uVar2);
        }
        else {
          DAT_0221e440 = 0xb;
          DAT_0221e411 = 0xff;
          FUN_0219638c((&DAT_0221e446)[((int)uVar2 >> 2) * 2],uVar2);
        }
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 8);
    return;
  }
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1e) < 0) {
    return;
  }
  iVar1 = FUN_021a8704();
  if (iVar1 == 0) {
    FUN_0219638c(DAT_0221e409,DAT_0221e409);
    return;
  }
  DAT_0221e440 = 0xb;
  DAT_0221e411 = 0xff;
  FUN_0219638c((&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2]);
  return;
}
