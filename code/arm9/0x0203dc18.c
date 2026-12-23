#pragma pseudocode raw

undefined2 FUN_0203dc18(undefined4 *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_1a0 [34];
  undefined2 local_118;
  undefined1 local_101;
  
  puVar6 = local_1a0;
  iVar5 = 0x19;
  do {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    param_1 = param_1 + 4;
    *puVar6 = uVar1;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    puVar6 = puVar6 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *puVar6 = *param_1;
  local_101 = param_2;
  FUN_0203da88(local_1a0);
  return local_118;
}
