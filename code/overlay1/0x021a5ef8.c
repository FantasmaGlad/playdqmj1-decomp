#pragma pseudocode raw

void FUN_021a5ef8(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1e) < 0) {
    return;
  }
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) {
    uVar3 = (uint)DAT_0221e409;
    iVar1 = uVar3 * 0x1f8;
    (&DAT_0221d628)[iVar1] = (&DAT_0221d628)[iVar1] | 0x10;
    bVar2 = FUN_021aaa8c(uVar3,3,3);
    (&DAT_0221d629)[(uint)DAT_0221e409 * 0x1f8] =
         (&DAT_0221d629)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 | bVar2 & 0xf;
    return;
  }
  return;
}
