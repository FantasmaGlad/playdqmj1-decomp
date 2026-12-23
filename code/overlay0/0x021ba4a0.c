#pragma pseudocode raw

int FUN_021ba4a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                undefined4 param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_48 [32];
  undefined4 uStack_28;
  
  iVar5 = 0;
  iVar4 = 0;
  uStack_28 = param_4;
  do {
    sVar1 = FUN_021ac96c(param_1,iVar4);
    if (((sVar1 != 0) &&
        (iVar2 = FUN_02037734(sVar1,&DAT_02208628,8), iVar2 == 0)) &&
       (iVar2 = FUN_02037770(sVar1,&DAT_02208628,8), iVar2 != 0)) {
      uVar3 = FUN_021ac988(sVar1);
      FUN_0201d200(auStack_48,&s_021e0ce0,uVar3);
      iVar2 = FUN_0203913c(iVar2,auStack_48);
      if (iVar2 != 0) {
        iVar5 = iVar5 + 1;
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  return iVar5;
}
