#pragma pseudocode raw

void FUN_02198138(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  if ((int)((&DAT_0221d2bc)[(uint)DAT_0221e409 * 2] << 0x1e) < 0) {
    return;
  }
  uVar3 = (uint)DAT_0221e409;
  if ((int)((&DAT_0221d2bc)[uVar3 * 2] << 0x1f) < 0) {
    (&DAT_0221d625)[uVar3 * 0x1f8] = (&DAT_0221d625)[uVar3 * 0x1f8] | 0x10;
    bVar2 = FUN_021aaa8c(uVar3,3,3);
    iVar1 = (uint)DAT_0221e409 * 0x1f8;
    (&DAT_0221d626)[iVar1] = (&DAT_0221d626)[iVar1] & 0xf0 | bVar2 & 0xf;
    (&DAT_0221d624)[iVar1] = (&DAT_0221d624)[iVar1] & 0xbf;
    (&DAT_0221d625)[iVar1] = (&DAT_0221d625)[iVar1] & 0xf0;
    return;
  }
  return;
}
