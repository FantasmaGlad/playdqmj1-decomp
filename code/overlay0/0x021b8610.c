#pragma pseudocode raw

bool FUN_021b8610(void)

{
  int iVar1;
  
  iVar1 = FUN_021af390(0x84);
  if (iVar1 == 0) {
    DAT_0220177b = 8;
  }
  else {
    DAT_0220177b = 0x20;
  }
  FUN_021b907c();
  FUN_021b9048();
  return iVar1 != 0;
}
