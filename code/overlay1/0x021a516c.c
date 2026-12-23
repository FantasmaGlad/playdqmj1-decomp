#pragma pseudocode raw

void FUN_021a516c(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  if (-1 < (int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1e)) {
    return;
  }
  if (-1 < (int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f)) {
    return;
  }
  uVar3 = (uint)DAT_0221e409;
  iVar1 = uVar3 * 0x1f8;
  if (((byte)(&DAT_0221d620)[iVar1] & 0x3f) >> 4 != 0) {
    (&DAT_0221d620)[iVar1] = (&DAT_0221d620)[iVar1] & 0xcf;
    (&DAT_0221d621)[iVar1] = (&DAT_0221d621)[iVar1] & 0xf0;
    return;
  }
  (&DAT_0221d61f)[iVar1] = (&DAT_0221d61f)[iVar1] | 0x10;
  bVar2 = FUN_021aaa8c(uVar3,3,3);
  uVar4 = (uint)DAT_0221e409;
  iVar1 = uVar4 * 0x1f8;
  uVar3 = (uint)DAT_0221e408;
  (&DAT_0221d620)[iVar1] = (&DAT_0221d620)[iVar1] & 0xf0 | bVar2 & 0xf;
  if (uVar3 == uVar4) {
    (&DAT_0221d620)[iVar1] =
         (&DAT_0221d620)[iVar1] & 0xf0 |
         ((&DAT_0221d620)[iVar1] & 0xf) + 1 & 0xf;
    return;
  }
  return;
}
