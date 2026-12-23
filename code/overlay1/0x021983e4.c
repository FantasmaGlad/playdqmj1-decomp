#pragma pseudocode raw

void FUN_021983e4(void)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1e) < 0) {
    return;
  }
  uVar6 = (uint)DAT_0221e408;
  if (-1 < (int)((&DAT_0221d2bc)[uVar6 * 2] << 0x1f)) {
    return;
  }
  iVar2 = uVar6 * 0x1f8;
  bVar1 = (&DAT_0221d62c)[iVar2];
  bVar3 = (char)(&DAT_0221d2c2)[uVar6 * 4] + (bVar1 & 7) & 7;
  bVar5 = bVar1 & 0xf8 | bVar3;
  bVar4 = bVar5;
  if (4 < bVar3) {
    bVar4 = bVar1 & 0xf8;
  }
  (&DAT_0221d62c)[iVar2] = bVar5;
  if (4 < bVar3) {
    (&DAT_0221d62c)[iVar2] = bVar4 | 4;
  }
  return;
}
