#pragma pseudocode raw

bool FUN_021bd770(char *param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  
  bVar2 = (int)param_1 < 0;
  if (bVar2) {
    param_1 = &DAT_021e0d24;
  }
  bVar3 = false;
  if (bVar2) {
    param_1 = (char *)(int)*param_1;
  }
  if (((-1 < (int)param_1) &&
      (iVar1 = (int)param_1 * 0x108, (&DAT_02208e14)[iVar1] != 0x00)) &&
     (bVar3 = (&DAT_02208e16)[iVar1] == 0x00, bVar3)) {
    (&DAT_02208e16)[iVar1] = 1;
  }
  return bVar3;
}
