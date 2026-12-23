#pragma pseudocode raw

int FUN_021b05d0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  piVar3 = &DAT_021fff5c;
  iVar1 = 0;
  do {
    if (*piVar3 != 0) {
      FUN_0203f900(0,piVar3 + 1,0);
      iVar2 = iVar2 + 1;
    }
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 6;
  } while (iVar1 < 4);
  return iVar2;
}
