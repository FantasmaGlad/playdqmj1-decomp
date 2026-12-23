#pragma pseudocode raw

undefined4 FUN_021bf470(short *param_1,int *param_2)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1[1] < 1) {
    return 0;
  }
  uVar2 = FUN_02001fe4(*param_1 * 0x5a000);
  iVar3 = (int)(short)(&DAT_02068978)
                      [((int)((((int)uVar2 >> 0x1f) * 0xb60b60b +
                               uVar2 * 0xb6 +
                               (int)((ulonglong)uVar2 * 0xb60b60b >> 0x20) +
                               0x800 & 0xfffffff) >> 0xc) >> 4) * 2];
  lVar1 = (longlong)iVar3 *
          (longlong)(*(int *)(param_1 + 8) - *(int *)(param_1 + 2)) + 0x800;
  *param_2 = *(int *)(param_1 + 2) +
             ((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000);
  lVar1 = (longlong)iVar3 *
          (longlong)(*(int *)(param_1 + 10) - *(int *)(param_1 + 4)) + 0x800;
  param_2[1] = *(int *)(param_1 + 4) +
               ((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000)
  ;
  lVar1 = (longlong)iVar3 *
          (longlong)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 6)) + 0x800;
  param_2[2] = *(int *)(param_1 + 6) +
               ((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000)
  ;
  *param_1 = *param_1 + 1;
  if (param_1[1] <= *param_1) {
    param_1[1] = 0;
  }
  return 1;
}
