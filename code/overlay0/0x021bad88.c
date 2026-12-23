#pragma pseudocode raw

int FUN_021bad88(undefined4 param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar5 = 0;
  iVar4 = 0;
  do {
    sVar1 = FUN_021ac9cc(param_1,iVar4);
    if (sVar1 != 0) {
      uVar6 = FUN_02037828(sVar1,&DAT_022085e8,8);
      iVar3 = (int)((ulonglong)uVar6 >> 0x20);
      piVar2 = (int *)uVar6;
      if (piVar2 != (int *)0x0) {
        iVar3 = *piVar2;
      }
      if ((piVar2 != (int *)0x0 && iVar3 != 0) &&
         (iVar3 = FUN_02039450(), iVar3 != 0)) {
        FUN_020378c0(sVar1,&DAT_022085e8,8);
        iVar5 = iVar5 + 1;
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  return iVar5;
}
