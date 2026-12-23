#pragma pseudocode raw

int FUN_021d7c9c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    iVar1 = param_1;
    while (iVar1 = iVar1 + 1, iVar1 < param_2) {
      uVar2 = FUN_021d6174(param_1);
      uVar3 = FUN_021d6174(iVar1);
      iVar4 = FUN_020492f8(uVar2);
      iVar5 = FUN_020492f8(uVar3);
      if (*(ushort *)(iVar5 + 0xcc) < *(ushort *)(iVar4 + 0xcc)) {
        FUN_021d6184(param_1,uVar3);
        FUN_021d6184(iVar1,uVar2);
        iVar6 = iVar6 + 1;
      }
    }
  }
  return iVar6;
}
