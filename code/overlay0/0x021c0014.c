#pragma pseudocode raw

int FUN_021c0014(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar5 = 0;
  iVar1 = FUN_021bff98();
  if (-1 < iVar1) {
    puVar6 = &DAT_0220a77c + iVar1 * 2;
    iVar2 = FUN_021bf6b0(param_1);
    iVar3 = FUN_021bff34(param_2);
    if (iVar2 != 0 && iVar3 != 0) {
      FUN_020096bc(puVar6,0,8);
      iVar7 = 0;
      do {
        iVar4 = iVar7 + 1;
        *(undefined1 *)((int)puVar6 + iVar7 + 4) = 0xff;
        iVar7 = iVar4;
      } while (iVar4 < 4);
      iVar7 = 0;
      do {
        iVar4 = *(int *)(iVar3 + iVar7 * 8);
        if (iVar4 < 1) break;
        iVar4 = FUN_020380a8(iVar4,iVar2,param_3);
        if (-1 < iVar4) {
          FUN_0203825c(iVar4,param_4);
          *(char *)((int)puVar6 + iVar7 + 4) = (char)iVar4;
          iVar5 = iVar5 + 1;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 4);
      if (0 < iVar5) {
        *puVar6 = 1;
      }
    }
  }
  return iVar1;
}
