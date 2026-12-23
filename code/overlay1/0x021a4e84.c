#pragma pseudocode raw

void FUN_021a4e84(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  if (-1 < (int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1e)) {
    return;
  }
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e408 * 2] << 0x1f) < 0) {
    uVar3 = (uint)DAT_0221e409;
    iVar1 = uVar3 * 0x1f8;
    (&DAT_0221d621)[iVar1] = (&DAT_0221d621)[iVar1] | 0x10;
    bVar2 = FUN_021aaa8c(uVar3,3,3);
    (&DAT_0221d622)[(uint)DAT_0221e409 * 0x1f8] =
         (&DAT_0221d622)[(uint)DAT_0221e409 * 0x1f8] & 0xf0 | bVar2 & 0xf;
    return;
  }
  return;
}
