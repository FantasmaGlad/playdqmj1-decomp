#pragma pseudocode raw

int FUN_021b3e78(int *param_1,int *param_2,int *param_3,undefined4 *param_4,
                int param_5)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int local_24;
  int iStack_20;
  int local_1c;
  
  iVar7 = -1;
  if (param_5 == 0) {
    local_24 = *param_1;
    iStack_20 = param_1[1];
    local_1c = param_1[2];
    local_30 = *param_2;
    iStack_2c = param_2[1];
    iStack_28 = param_2[2];
  }
  else {
    local_24 = *param_2;
    iStack_20 = param_2[1];
    local_1c = param_2[2];
    local_30 = *param_1;
    iStack_2c = param_1[1];
    iStack_28 = param_1[2];
  }
  iVar3 = local_1c;
  iVar6 = local_24;
  lVar1 = (longlong)(*param_3 - local_24) * (longlong)(param_3[5] - local_1c);
  uVar8 = (uint)lVar1;
  lVar2 = (longlong)(param_3[2] - local_1c) * (longlong)(param_3[3] - local_24);
  uVar4 = (uint)lVar2;
  iVar5 = (int)((ulonglong)lVar1 >> 0x20) -
          ((int)((ulonglong)lVar2 >> 0x20) + (uint)(uVar8 < uVar4));
  if ((int)-(iVar5 + (uint)(uVar8 != uVar4)) < 0 !=
      (SBORROW4(0,iVar5) != SBORROW4(-iVar5,(uint)(uVar8 != uVar4)))) {
    iVar5 = FUN_021b3ca4(&local_34,&local_38,param_3,param_3 + 3,&local_30,
                         &local_24);
    if (((iVar5 != 0) &&
        (iVar5 = FUN_021b3e2c(*param_3,param_3[3],local_34), iVar5 != 0)) &&
       (iVar5 = FUN_021b3e2c(param_3[2],param_3[5],local_38), iVar5 != 0)) {
      iVar7 = 0;
    }
  }
  if ((iVar7 < 0) &&
     (lVar1 = (longlong)(param_3[3] - iVar6) * (longlong)(param_3[8] - iVar3),
     uVar8 = (uint)lVar1,
     lVar2 = (longlong)(param_3[5] - iVar3) * (longlong)(param_3[6] - iVar6),
     uVar4 = (uint)lVar2,
     iVar5 = (int)((ulonglong)lVar1 >> 0x20) -
             ((int)((ulonglong)lVar2 >> 0x20) + (uint)(uVar8 < uVar4)),
     (int)-(iVar5 + (uint)(uVar8 != uVar4)) < 0 !=
     (SBORROW4(0,iVar5) != SBORROW4(-iVar5,(uint)(uVar8 != uVar4))))) {
    iVar5 = FUN_021b3ca4(&local_34,&local_38,param_3 + 3,param_3 + 6,&local_30,
                         &local_24);
    if ((iVar5 != 0) &&
       ((iVar5 = FUN_021b3e2c(param_3[3],param_3[6],local_34), iVar5 != 0 &&
        (iVar5 = FUN_021b3e2c(param_3[5],param_3[8],local_38), iVar5 != 0)))) {
      iVar7 = 1;
    }
  }
  if ((iVar7 < 0) &&
     (lVar1 = (longlong)(param_3[6] - iVar6) * (longlong)(param_3[2] - iVar3),
     uVar8 = (uint)lVar1,
     lVar2 = (longlong)(param_3[8] - iVar3) * (longlong)(*param_3 - iVar6),
     uVar4 = (uint)lVar2,
     iVar6 = (int)((ulonglong)lVar1 >> 0x20) -
             ((int)((ulonglong)lVar2 >> 0x20) + (uint)(uVar8 < uVar4)),
     (int)-(iVar6 + (uint)(uVar8 != uVar4)) < 0 !=
     (SBORROW4(0,iVar6) != SBORROW4(-iVar6,(uint)(uVar8 != uVar4))))) {
    iVar6 = FUN_021b3ca4(&local_34,&local_38,param_3 + 6,param_3,&local_30,
                         &local_24);
    if ((iVar6 != 0) &&
       ((iVar6 = FUN_021b3e2c(param_3[6],*param_3,local_34), iVar6 != 0 &&
        (iVar6 = FUN_021b3e2c(param_3[8],param_3[2],local_38), iVar6 != 0)))) {
      iVar7 = 2;
    }
  }
  if (-1 < iVar7) {
    *param_4 = local_34;
    param_4[2] = local_38;
  }
  return iVar7;
}
