#pragma pseudocode raw

undefined4 FUN_021b43e8(int *param_1,int *param_2,int *param_3,int *param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  local_2c = *param_1 - *param_3;
  local_24 = param_1[2] - param_3[2];
  local_38 = *param_2 - *param_3;
  local_30 = param_2[2] - param_3[2];
  local_28 = 0;
  local_34 = 0;
  FUN_0200217c(&local_2c,&local_2c);
  FUN_0200217c(&local_38,&local_38);
  uVar5 = local_30;
  uVar4 = -local_30;
  lVar1 = (longlong)(int)local_38 * (longlong)local_24 +
          (longlong)(int)uVar4 * (longlong)local_2c +
          (longlong)local_28 * (longlong)(int)local_34 + 0x800;
  local_30 = local_38;
  if ((int)((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000) < 0
     ) {
    local_30 = -local_38;
    local_38 = uVar5;
    uVar4 = local_38;
  }
  local_38 = uVar4;
  uVar6 = (uint)((ulonglong)local_38 * 0x19a);
  uVar5 = (uint)((ulonglong)local_34 * 0x19a);
  uVar4 = (uint)((ulonglong)local_30 * 0x19a);
  iVar2 = param_3[1];
  iVar3 = param_3[2];
  if (param_4 != (int *)0x0) {
    *param_4 = (uVar6 + 0x800 >> 0xc |
               (((int)local_38 >> 0x1f) * 0x19a +
                (int)((ulonglong)local_38 * 0x19a >> 0x20) +
               (uint)(0xfffff7ff < uVar6)) * 0x100000) + *param_3;
    param_4[1] = (uVar5 + 0x800 >> 0xc |
                 (((int)local_34 >> 0x1f) * 0x19a +
                  (int)((ulonglong)local_34 * 0x19a >> 0x20) +
                 (uint)(0xfffff7ff < uVar5)) * 0x100000) + iVar2;
    param_4[2] = (uVar4 + 0x800 >> 0xc |
                 (((int)local_30 >> 0x1f) * 0x19a +
                  (int)((ulonglong)local_30 * 0x19a >> 0x20) +
                 (uint)(0xfffff7ff < uVar4)) * 0x100000) + iVar3;
  }
  return 1;
}
