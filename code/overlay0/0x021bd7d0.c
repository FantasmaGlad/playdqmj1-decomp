#pragma pseudocode raw

undefined * FUN_021bd7d0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar6 = 0x10;
    puVar1 = (undefined4 *)(&DAT_02208d14 + param_1 * 0x108);
    do {
      puVar7 = puVar1;
      puVar5 = param_2;
      uVar2 = puVar7[1];
      uVar3 = puVar7[2];
      uVar4 = puVar7[3];
      *puVar5 = *puVar7;
      puVar5[1] = uVar2;
      puVar5[2] = uVar3;
      puVar5[3] = uVar4;
      iVar6 = iVar6 + -1;
      param_2 = puVar5 + 4;
      puVar1 = puVar7 + 4;
    } while (iVar6 != 0);
    uVar2 = puVar7[5];
    puVar5[4] = puVar7[4];
    puVar5[5] = uVar2;
  }
  return &DAT_02208d14 + param_1 * 0x108;
}
