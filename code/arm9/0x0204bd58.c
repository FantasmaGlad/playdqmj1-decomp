#pragma pseudocode raw

void FUN_0204bd58(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  puVar1 = (undefined4 *)FUN_0204b108();
  DAT_0216e501 = DAT_0216e501 - 1 & 1;
  puVar2 = (undefined4 *)FUN_0204b108();
  iVar7 = 0x40;
  do {
    uVar3 = *puVar1;
    uVar4 = puVar1[1];
    uVar5 = puVar1[2];
    uVar6 = puVar1[3];
    puVar1 = puVar1 + 4;
    *puVar2 = uVar3;
    puVar2[1] = uVar4;
    puVar2[2] = uVar5;
    puVar2[3] = uVar6;
    puVar2 = puVar2 + 4;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (param_4 == 0) {
    FUN_0204bb60(param_1,param_2,param_3);
    return;
  }
  FUN_0204bb50(param_1,param_2,param_3);
  return;
}
