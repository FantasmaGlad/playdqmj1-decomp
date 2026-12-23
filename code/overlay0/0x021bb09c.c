#pragma pseudocode raw

undefined4 FUN_021bb09c(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  bool bVar7;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  psVar6 = &DAT_022069e8;
  iVar5 = 0;
  do {
    if (((0 < *psVar6) && (*(char *)((int)psVar6 + 9) != 0x00)) &&
       (uVar4 = FUN_021ac9b4(), 0 < (int)uVar4)) {
      lVar3 = (longlong)(param_1[2] - *(int *)(psVar6 + 0x8c)) *
              (longlong)(param_1[2] - *(int *)(psVar6 + 0x8c)) +
              (longlong)(*param_1 - *(int *)(psVar6 + 0x88)) *
              (longlong)(*param_1 - *(int *)(psVar6 + 0x88)) +
              (longlong)(param_1[1] - *(int *)(psVar6 + 0x8a)) *
              (longlong)(param_1[1] - *(int *)(psVar6 + 0x8a)) >> 0xc;
      iVar1 = (int)uVar4 >> 0x1f;
      bVar7 = (uint)lVar3 < uVar4;
      iVar2 = (int)((ulonglong)lVar3 >> 0x20);
      if ((int)(iVar2 - (iVar1 + (uint)bVar7)) < 0 !=
          (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)bVar7))) {
        if (param_2 == 0) {
          return 2;
        }
        FUN_021b43e8(param_1,psVar6 + 0x88,param_2,&local_28);
        *param_3 = local_28;
        param_3[1] = uStack_24;
        param_3[2] = uStack_20;
        return 1;
      }
    }
    iVar5 = iVar5 + 1;
    psVar6 = psVar6 + 0x94;
  } while (iVar5 < 0x18);
  return 0;
}
