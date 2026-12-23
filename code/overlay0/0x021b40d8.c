#pragma pseudocode raw

undefined4
FUN_021b40d8(int *param_1,int *param_2,int *param_3,int *param_4,
            undefined4 param_5)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint local_34;
  int local_30;
  int local_2c;
  
  iVar3 = FUN_021b3e78();
  if (iVar3 < 0) {
    return 0;
  }
  lVar1 = (longlong)(*param_1 - *param_2) * (longlong)(*param_1 - *param_2) +
          0x800;
  lVar2 = (longlong)(param_1[2] - param_2[2]) *
          (longlong)(param_1[2] - param_2[2]) + 0x800;
  uVar4 = FUN_02001ed0(((uint)lVar1 >> 0xc |
                       (int)((ulonglong)lVar1 >> 0x20) * 0x100000) +
                       ((uint)lVar2 >> 0xc |
                       (int)((ulonglong)lVar2 >> 0x20) * 0x100000));
  if ((int)uVar4 < 100) {
    uVar4 = 100;
  }
  else if (400 < (int)uVar4) {
    uVar4 = 400;
  }
  if (iVar3 == 0) {
    iVar3 = *param_3;
    iVar6 = param_3[2];
    iVar5 = param_3[3];
    local_2c = param_3[5];
  }
  else if (iVar3 == 1) {
    iVar3 = param_3[3];
    iVar6 = param_3[5];
    iVar5 = param_3[6];
    local_2c = param_3[8];
  }
  else {
    iVar3 = param_3[6];
    iVar6 = param_3[8];
    iVar5 = *param_3;
    local_2c = param_3[2];
  }
  local_34 = iVar5 - iVar3;
  local_2c = local_2c - iVar6;
  local_30 = 0;
  FUN_0200217c(&local_34,&local_34,local_2c,0,param_5);
  lVar1 = (longlong)(param_1[2] - param_2[2]) * (longlong)local_2c +
          (longlong)(int)local_34 * (longlong)(*param_1 - *param_2) + 0x800;
  if ((int)((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000) < 0
     ) {
    uVar4 = -uVar4;
  }
  uVar7 = (uint)((ulonglong)local_34 * (ulonglong)uVar4);
  lVar1 = (longlong)(int)uVar4 * (longlong)local_30 + 0x800;
  lVar2 = (longlong)(int)uVar4 * (longlong)local_2c + 0x800;
  *param_4 = (uVar7 + 0x800 >> 0xc |
             (((int)uVar4 >> 0x1f) * local_34 +
              uVar4 * ((int)local_34 >> 0x1f) +
              (int)((ulonglong)local_34 * (ulonglong)uVar4 >> 0x20) +
             (uint)(0xfffff7ff < uVar7)) * 0x100000) + *param_2;
  param_4[1] = ((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000)
               + param_2[1];
  param_4[2] = ((uint)lVar2 >> 0xc | (int)((ulonglong)lVar2 >> 0x20) * 0x100000)
               + param_2[2];
  return 1;
}
