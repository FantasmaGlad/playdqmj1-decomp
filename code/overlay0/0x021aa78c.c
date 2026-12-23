#pragma pseudocode raw

int FUN_021aa78c(int param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int local_18;
  int local_14;
  int local_10;
  
  iVar2 = FUN_0203742c(param_1,&local_18);
  if ((iVar2 != 0) && (iVar3 = FUN_021bce94(), iVar3 == 0)) {
    iVar2 = 0;
  }
  if (iVar2 != 0) {
    iVar3 = FUN_02037ac0(*(undefined4 *)(param_1 + 0x108));
    if ((*(char *)(param_1 + 0x271) == 0x00) &&
       ((*(uint *)(iVar3 + 0xc) & 8) != 0)) {
      iVar2 = FUN_021aa6b4(param_1,&local_18);
    }
    if (iVar2 == 0) {
      if (*(char *)(param_1 + 0x234) != 0x06) {
        FUN_021a7de4(param_1,6);
      }
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x268);
      iVar3 = *(int *)(param_1 + 0x25c) - local_14;
      iVar6 = *(int *)(param_1 + 600) - local_18;
      iVar5 = *(int *)(param_1 + 0x260) - local_10;
      lVar1 = (longlong)iVar5 * (longlong)iVar5 +
              (longlong)iVar6 * (longlong)iVar6 +
              (longlong)iVar3 * (longlong)iVar3 >> 0xc;
      iVar3 = (int)uVar4 >> 0x1f;
      bVar7 = (uint)lVar1 < uVar4;
      iVar5 = (int)((ulonglong)lVar1 >> 0x20);
      if ((int)(iVar5 - (iVar3 + (uint)bVar7)) < 0 ==
          (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar7))) {
        FUN_021a7de4(param_1,5);
      }
      else {
        *(int *)(param_1 + 0x70) = local_18;
        *(int *)(param_1 + 0x74) = local_14;
        *(int *)(param_1 + 0x78) = local_10;
        *(int *)(param_1 + 0x210) = local_18;
        *(int *)(param_1 + 0x214) = local_14;
        *(int *)(param_1 + 0x218) = local_10;
      }
    }
  }
  FUN_021ac708(param_1,param_1);
  return iVar2;
}
