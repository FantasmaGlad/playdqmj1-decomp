#pragma pseudocode raw

void FUN_021981dc(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1e) < 0) {
    return;
  }
  uVar4 = (uint)DAT_0221e409;
  if (-1 < (int)((&DAT_0221d2bc)[uVar4 * 2] << 0x1f)) {
    return;
  }
  (&DAT_0221d626)[uVar4 * 0x1f8] = (&DAT_0221d626)[uVar4 * 0x1f8] | 0x10;
  bVar3 = FUN_021aaa8c(uVar4,3,3);
  uVar4 = (uint)DAT_0221e409;
  iVar2 = uVar4 * 0x1f8;
  iVar1 = (int)uVar4 >> 2;
  (&DAT_0221d627)[iVar2] = (&DAT_0221d627)[iVar2] & 0xf0 | bVar3 & 0xf;
  bVar3 = (&DAT_0221e446)[iVar1 * 2];
  (&DAT_0221d629)[iVar2] = (&DAT_0221d629)[iVar2] & 0xef;
  (&DAT_0221d62a)[iVar2] = (&DAT_0221d62a)[iVar2] & 0xf0;
  if (uVar4 == bVar3) {
    (&DAT_0221e441)[iVar1] = (&DAT_0221e441)[iVar1] & 0xbf;
    (&DAT_0221e443)[(int)(uint)DAT_0221e409 >> 2] =
         (&DAT_0221e443)[(int)(uint)DAT_0221e409 >> 2] & 0xbf;
    (&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2] = 0xff;
    return;
  }
  return;
}
