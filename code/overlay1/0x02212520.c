#pragma pseudocode raw

void FUN_02212520(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  param_1 = param_1 * 3;
  iVar1 = 0;
  do {
    DAT_0221ed8c = &DAT_0221ed90 + param_1 * 0x308;
    iVar2 = 0;
    (&DAT_0221ed90)[param_1 * 0x308] = 0;
    do {
      iVar3 = 0;
      iVar4 = 0;
      do {
        iVar3 = iVar3 + 1;
        DAT_0221ed8c[iVar4 + iVar2 + 8] = 0xff;
        iVar4 = iVar4 + 0x18;
      } while (iVar3 < 0x18);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x18);
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 < 3);
  return;
}
