#pragma pseudocode raw

undefined4 FUN_021b4328(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  
  iVar5 = 0;
  piVar6 = (int *)(DAT_02201730 + *(int *)(DAT_02201730 + 0x18c));
  if (0 < param_2) {
    do {
      lVar2 = (longlong)piVar6[5] * (longlong)piVar6[5] + 0x800;
      uVar4 = (uint)lVar2 >> 0xc | (int)((ulonglong)lVar2 >> 0x20) * 0x100000;
      lVar2 = (longlong)(param_1[2] - piVar6[2]) *
              (longlong)(param_1[2] - piVar6[2]) +
              (longlong)(*param_1 - *piVar6) * (longlong)(*param_1 - *piVar6) +
              (longlong)(param_1[1] - piVar6[1]) *
              (longlong)(param_1[1] - piVar6[1]) >> 0xc;
      bVar7 = (uint)lVar2 < uVar4;
      iVar3 = (int)uVar4 >> 0x1f;
      iVar1 = (int)((ulonglong)lVar2 >> 0x20);
      if ((int)(iVar1 - (iVar3 + (uint)bVar7)) < 0 !=
          (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)bVar7))) {
        if (param_3 != (int *)0x0) {
          iVar5 = piVar6[1];
          iVar3 = piVar6[2];
          *param_3 = *piVar6;
          param_3[1] = iVar5;
          param_3[2] = iVar3;
        }
        return 1;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 6;
    } while (iVar5 < param_2);
  }
  return 0;
}
