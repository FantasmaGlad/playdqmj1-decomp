#pragma pseudocode raw

int FUN_021b2bac(int param_1,int param_2,int param_3,int param_4,int param_5,
                int *param_6,int param_7)

{
  short sVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  
  psVar5 = (short *)(param_2 + param_1 * 8);
  if (param_7 <= param_4) {
    return param_4;
  }
  sVar1 = *psVar5;
  if (((-1 < sVar1) &&
      (iVar3 = FUN_021b2b70((int)sVar1,param_3,param_4,param_4,param_4),
      iVar3 == 0)) &&
     (iVar3 = sVar1 * 0x44 + param_5,
     iVar4 = param_6[1] - *(int *)(iVar3 + 0x34),
     iVar6 = *param_6 - *(int *)(iVar3 + 0x30),
     iVar3 = param_6[2] - *(int *)(iVar3 + 0x38),
     lVar2 = (longlong)iVar3 * (longlong)iVar3 +
             (longlong)iVar6 * (longlong)iVar6 +
             (longlong)iVar4 * (longlong)iVar4 >> 0xc,
     (int)((ulonglong)lVar2 >> 0x20) < (int)(uint)((uint)lVar2 < 0x100000))) {
    *(short *)(param_3 + param_4 * 2) = sVar1;
    if (param_4 + 1 < param_7) {
      param_4 = param_4 + 1;
    }
  }
  if (param_7 <= param_4) {
    return param_4;
  }
  sVar1 = psVar5[1];
  if (((-1 < sVar1) &&
      (iVar3 = FUN_021b2b70((int)sVar1,param_3,param_4), iVar3 == 0)) &&
     (iVar3 = sVar1 * 0x44 + param_5,
     iVar4 = param_6[1] - *(int *)(iVar3 + 0x34),
     iVar6 = *param_6 - *(int *)(iVar3 + 0x30),
     iVar3 = param_6[2] - *(int *)(iVar3 + 0x38),
     lVar2 = (longlong)iVar3 * (longlong)iVar3 +
             (longlong)iVar6 * (longlong)iVar6 +
             (longlong)iVar4 * (longlong)iVar4 >> 0xc,
     (int)((ulonglong)lVar2 >> 0x20) < (int)(uint)((uint)lVar2 < 0x100000))) {
    *(short *)(param_3 + param_4 * 2) = sVar1;
    if (param_4 + 1 < param_7) {
      param_4 = param_4 + 1;
    }
  }
  if (param_7 <= param_4) {
    return param_4;
  }
  sVar1 = psVar5[2];
  if (((-1 < sVar1) &&
      (iVar3 = FUN_021b2b70((int)sVar1,param_3,param_4), iVar3 == 0)) &&
     (param_5 = sVar1 * 0x44 + param_5,
     iVar4 = param_6[1] - *(int *)(param_5 + 0x34),
     iVar6 = *param_6 - *(int *)(param_5 + 0x30),
     iVar3 = param_6[2] - *(int *)(param_5 + 0x38),
     lVar2 = (longlong)iVar3 * (longlong)iVar3 +
             (longlong)iVar6 * (longlong)iVar6 +
             (longlong)iVar4 * (longlong)iVar4 >> 0xc,
     (int)((ulonglong)lVar2 >> 0x20) < (int)(uint)((uint)lVar2 < 0x100000))) {
    *(short *)(param_3 + param_4 * 2) = sVar1;
    if (param_4 + 1 < param_7) {
      param_4 = param_4 + 1;
    }
  }
  return param_4;
}
