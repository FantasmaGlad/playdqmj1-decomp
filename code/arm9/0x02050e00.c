#pragma pseudocode raw

undefined4 FUN_02050e00(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  
  puVar5 = &DAT_0216ed22;
  iVar4 = 4;
  puVar6 = param_1;
  do {
    uVar1 = *puVar6;
    uVar2 = puVar6[1];
    puVar6 = puVar6 + 2;
    iVar4 = iVar4 + -1;
    *puVar5 = uVar1;
    puVar5[1] = uVar2;
    puVar3 = DAT_0216e350;
    puVar5 = puVar5 + 2;
  } while (iVar4 != 0);
  uVar1 = param_1[9];
  *DAT_0216e350 = param_1[8];
  puVar3[1] = uVar1;
  puVar3[2] = param_1[10];
  puVar6 = DAT_0216e34c;
  uVar1 = param_1[0xc];
  *DAT_0216e34c = param_1[0xb];
  puVar6[1] = uVar1;
  uVar1 = param_1[0xe];
  puVar6[2] = param_1[0xd];
  puVar6[3] = uVar1;
  return 1;
}
