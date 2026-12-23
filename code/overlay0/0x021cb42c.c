#pragma pseudocode raw

int FUN_021cb42c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar1 = FUN_0203742c(param_1,&local_18);
  if ((iVar1 != 0) && (iVar2 = FUN_021bce94(), iVar2 == 0)) {
    iVar1 = 0;
  }
  if (iVar1 != 0) {
    iVar2 = FUN_02037ac0(*(undefined4 *)(param_1 + 0x108));
    if ((*(uint *)(iVar2 + 0xc) & 8) != 0) {
      iVar1 = FUN_021ac5f0(param_1,&local_18,1);
    }
    if (iVar1 == 0) {
      FUN_021cb3a0(param_1);
    }
  }
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x70) = local_18;
    *(undefined4 *)(param_1 + 0x74) = uStack_14;
    *(undefined4 *)(param_1 + 0x78) = uStack_10;
    *(undefined4 *)(param_1 + 0x210) = local_18;
    *(undefined4 *)(param_1 + 0x214) = uStack_14;
    *(undefined4 *)(param_1 + 0x218) = uStack_10;
  }
  return iVar1;
}
