#pragma pseudocode raw

void FUN_021939e8(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = (uint)DAT_0221e409;
  iVar1 = uVar3 * 0x1f8;
  (&DAT_0221d624)[iVar1] = (&DAT_0221d624)[iVar1] | 0x40;
  bVar2 = FUN_021aaa8c(uVar3,3,3);
  (&DAT_0221d625)[iVar1] = (&DAT_0221d625)[iVar1] & 0xe0 | bVar2 & 0xf;
  DAT_0221e57a = 5;
  (&DAT_0221d626)[iVar1] = (&DAT_0221d626)[iVar1] & 0xf0;
  return;
}
