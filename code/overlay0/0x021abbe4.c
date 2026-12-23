#pragma pseudocode raw

undefined4 * FUN_021abbe4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar6 = 10;
    puVar1 = &DAT_021fcf20;
    do {
      puVar7 = puVar1;
      puVar5 = param_1;
      uVar2 = puVar7[1];
      uVar3 = puVar7[2];
      uVar4 = puVar7[3];
      *puVar5 = *puVar7;
      puVar5[1] = uVar2;
      puVar5[2] = uVar3;
      puVar5[3] = uVar4;
      iVar6 = iVar6 + -1;
      param_1 = puVar5 + 4;
      puVar1 = puVar7 + 4;
    } while (iVar6 != 0);
    uVar2 = puVar7[5];
    uVar3 = puVar7[6];
    puVar5[4] = puVar7[4];
    puVar5[5] = uVar2;
    puVar5[6] = uVar3;
  }
  return &DAT_021fcf20;
}
