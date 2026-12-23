#pragma pseudocode raw

bool FUN_0203742c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  
  iVar1 = FUN_02037ac0(*(undefined4 *)(param_1 + 0x108));
  uVar3 = *(uint *)(iVar1 + 0xc);
  if ((uVar3 & 4) != 0) {
    FUN_02036e34(param_1);
  }
  if ((uVar3 & 2) != 0) {
    FUN_02036e8c(param_1);
  }
  if ((uVar3 & 0x40) != 0) {
    FUN_0203715c(param_1);
  }
  FUN_020391d8(param_1,*(undefined4 *)(param_1 + 0x110));
  FUN_02039230(param_1,param_2);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x78);
  iVar2 = *(int *)(param_1 + 0x70);
  iVar1 = *param_2;
  bVar4 = iVar2 == iVar1;
  if (bVar4) {
    iVar2 = *(int *)(param_1 + 0x74);
    iVar1 = param_2[1];
  }
  bVar5 = bVar4 && iVar2 == iVar1;
  if (bVar4 && iVar2 == iVar1) {
    bVar5 = *(int *)(param_1 + 0x78) == param_2[2];
  }
  return !bVar5;
}
