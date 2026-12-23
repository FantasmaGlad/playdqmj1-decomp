#pragma pseudocode raw

undefined4
FUN_021b6210(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  if (DAT_021fffc0 == 0) {
    return 0;
  }
  uStack_30 = DAT_021fffc8 - *param_1;
  lVar1 = (longlong)(DAT_021fffd0 - param_1[2]) *
          (longlong)(DAT_021fffd0 - param_1[2]) +
          (longlong)(int)uStack_30 * (longlong)(int)uStack_30 +
          (longlong)(DAT_021fffcc - param_1[1]) *
          (longlong)(DAT_021fffcc - param_1[1]);
  if (DAT_021fffc4 <=
      (int)((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) << 0x14)) {
    return 0;
  }
  if (param_2 != (int *)0x0) {
    uStack_2c = DAT_021fffcc - param_1[1];
    uStack_28 = DAT_021fffd0 - param_1[2];
    uStack_24 = param_4;
    FUN_0200217c(&uStack_30,&uStack_30);
    uVar2 = (uint)((ulonglong)uStack_30 * 0x19a);
    uVar4 = (uint)((ulonglong)uStack_2c * 0x19a);
    uVar3 = (uint)((ulonglong)uStack_28 * 0x19a);
    *param_2 = *param_1 +
               (uVar2 + 0x800 >> 0xc |
               (((int)uStack_30 >> 0x1f) * 0x19a +
                (int)((ulonglong)uStack_30 * 0x19a >> 0x20) +
               (uint)(0xfffff7ff < uVar2)) * 0x100000);
    param_2[1] = param_1[1] +
                 (uVar4 + 0x800 >> 0xc |
                 (((int)uStack_2c >> 0x1f) * 0x19a +
                  (int)((ulonglong)uStack_2c * 0x19a >> 0x20) +
                 (uint)(0xfffff7ff < uVar4)) * 0x100000);
    param_2[2] = param_1[2] +
                 (uVar3 + 0x800 >> 0xc |
                 (((int)uStack_28 >> 0x1f) * 0x19a +
                  (int)((ulonglong)uStack_28 * 0x19a >> 0x20) +
                 (uint)(0xfffff7ff < uVar3)) * 0x100000);
  }
  return 1;
}
