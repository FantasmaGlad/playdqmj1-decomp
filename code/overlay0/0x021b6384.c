#pragma pseudocode raw

uint FUN_021b6384(void)

{
  int iVar1;
  
  iVar1 = FUN_021ac72c((int)DAT_02201754);
  return *(uint *)(iVar1 + 0xc) & 1;
}
