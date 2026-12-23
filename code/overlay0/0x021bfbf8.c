#pragma pseudocode raw

int FUN_021bfbf8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x108)) {
    iVar2 = FUN_0203742c(param_1,&local_18);
    if (((iVar2 != 0) && (*(char *)(param_1 + 0x230) == 0x00)) &&
       (iVar1 = FUN_02037ac0(*(undefined4 *)(param_1 + 0x108)),
       (*(uint *)(iVar1 + 0xc) & 8) != 0)) {
      iVar2 = FUN_021bfb9c(param_1,&local_18);
    }
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x70) = local_18;
      *(undefined4 *)(param_1 + 0x74) = uStack_14;
      *(undefined4 *)(param_1 + 0x78) = uStack_10;
    }
    *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(param_1 + 0x74);
    *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(param_1 + 0x78);
  }
  return iVar2;
}
