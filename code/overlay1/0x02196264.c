#pragma pseudocode raw

void FUN_02196264(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_28 [4];
  int local_24;
  undefined1 auStack_20 [4];
  int local_1c;
  
  FUN_021a7e54(auStack_20,DAT_0221e40a);
  if ((local_1c << 0x1f < 0) &&
     (FUN_021a7e54(auStack_28,DAT_0221e40a), local_24 << 0x1e < 0)) {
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
