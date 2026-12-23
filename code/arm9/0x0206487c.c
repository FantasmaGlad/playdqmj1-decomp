#pragma pseudocode raw

void FUN_0206487c(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 in_r3;
  int local_18;
  int local_14;
  int local_10;
  undefined4 uStack_c;
  
  uStack_c = in_r3;
  piVar1 = (int *)FUN_0203f5f8(0,0);
  piVar2 = (int *)FUN_0203f624(0,0);
  local_18 = *piVar1 - *piVar2;
  iVar3 = FUN_0203f5f8(0,0);
  iVar4 = FUN_0203f624(0,0);
  local_14 = *(int *)(iVar3 + 4) - *(int *)(iVar4 + 4);
  iVar3 = FUN_0203f5f8(0,0);
  iVar4 = FUN_0203f624(0,0);
  local_10 = *(int *)(iVar3 + 8) - *(int *)(iVar4 + 8);
  DAT_02181f80 = FUN_0203eac8(&local_18);
  uVar5 = FUN_0200243c(local_18,local_10);
  DAT_02181f84 = FUN_02001ec0(uVar5,0x47);
  DAT_02181f88 = local_14;
  return;
}
