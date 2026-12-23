#pragma pseudocode raw

int FUN_021b3ca4(int *param_1,int *param_2,int *param_3,int *param_4,
                int *param_5,int *param_6)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r10;
  int *local_28;
  
  local_28 = (int *)*param_3;
  iVar5 = 0;
  if (local_28 == (int *)*param_4) {
    if (*param_5 != *param_6) {
      iVar5 = FUN_02001ec0(param_5[2] - param_6[2],*param_5 - *param_6);
      lVar1 = (longlong)iVar5 * (longlong)((int)local_28 - *param_5) + 0x800;
      unaff_r10 = param_5[2] +
                  ((uint)lVar1 >> 0xc |
                  (int)((ulonglong)lVar1 >> 0x20) * 0x100000);
      iVar5 = 1;
    }
  }
  else {
    iVar3 = FUN_02001ec0(param_3[2] - param_4[2],(int)local_28 - *param_4);
    local_28 = (int *)*param_5;
    if (local_28 == (int *)*param_6) {
      lVar1 = (longlong)iVar3 * (longlong)((int)local_28 - *param_3) + 0x800;
      unaff_r10 = param_3[2] +
                  ((uint)lVar1 >> 0xc |
                  (int)((ulonglong)lVar1 >> 0x20) * 0x100000);
      iVar5 = 1;
    }
    else {
      iVar4 = FUN_02001ec0(param_5[2] - param_6[2],(int)local_28 - *param_6);
      local_28 = param_4;
      if (iVar3 != iVar4) {
        lVar1 = (longlong)iVar3 * (longlong)*param_3 + 0x800;
        lVar2 = (longlong)iVar4 * (longlong)*param_5 + 0x800;
        local_28 = (int *)FUN_02001ec0((param_5[2] +
                                       (((uint)lVar1 >> 0xc |
                                        (int)((ulonglong)lVar1 >> 0x20) *
                                        0x100000) -
                                       ((uint)lVar2 >> 0xc |
                                       (int)((ulonglong)lVar2 >> 0x20) *
                                       0x100000))) - param_3[2],iVar3 - iVar4);
        lVar1 = (longlong)iVar3 * (longlong)((int)local_28 - *param_3) + 0x800;
        unaff_r10 = param_3[2] +
                    ((uint)lVar1 >> 0xc |
                    (int)((ulonglong)lVar1 >> 0x20) * 0x100000);
        iVar5 = 1;
      }
    }
  }
  if (iVar5 != 0) {
    *param_1 = (int)local_28;
    *param_2 = unaff_r10;
  }
  return iVar5;
}
