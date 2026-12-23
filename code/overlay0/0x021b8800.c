#pragma pseudocode raw

bool FUN_021b8800(void)

{
  int iVar1;
  
  iVar1 = FUN_020483b8();
  if (iVar1 != 0) {
    DAT_02201778 = 0;
    DAT_0220177b = 0x28;
  }
  if (DAT_021e0cc5 != 0x00) {
    FUN_021b9048();
  }
  return iVar1 != 0;
}
