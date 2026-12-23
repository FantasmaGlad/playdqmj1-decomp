#pragma pseudocode raw

undefined4 FUN_020679d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char local_20 [12];
  
  iVar1 = 0;
  iVar3 = 0;
  do {
    iVar2 = iVar3;
    local_20[iVar2] = (char)param_1 + (char)(param_1 / 10) * -10;
    param_1 = param_1 / 10;
    iVar3 = iVar2 + 1;
    if (param_1 < 1) break;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 9);
  iVar1 = 0;
  if (0 < iVar3) {
    do {
      (&DAT_02181fdc)[iVar1 + param_2] = local_20[iVar2 - iVar1];
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar3);
  }
  (&DAT_02181fdc)[iVar3 + param_2] = 0xff;
  return 0;
}
