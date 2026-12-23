#pragma pseudocode raw

bool FUN_021b6498(void)

{
  int iVar1;
  
  iVar1 = FUN_021ac72c((int)DAT_02201754);
  return (*(uint *)(iVar1 + 0xc) & 0x40) != 0;
}
