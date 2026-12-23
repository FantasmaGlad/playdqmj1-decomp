#pragma pseudocode raw

void FUN_021ab878(int *param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int local_38;
  int iStack_34;
  int iStack_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 uStack_20;
  
  if (param_1 != (int *)0x0) {
    DAT_021fcfcc = *param_1;
    DAT_021fcfd0 = param_1[1];
    DAT_021fcfd4 = param_1[2];
  }
  local_2c = DAT_021fcfcc;
  local_24 = DAT_021fcfd4;
  local_28 = DAT_021fcfd0 + DAT_021fcf78;
  lVar1 = (ulonglong)(uint)(DAT_021fcfcc - DAT_021fcfac) * 0x2e1;
  uVar6 = (uint)lVar1;
  lVar2 = (ulonglong)(uint)(local_28 - DAT_021fcfb0) * 0x2e1;
  uVar4 = (uint)lVar2;
  lVar3 = (ulonglong)(uint)(DAT_021fcfd4 - DAT_021fcfb4) * 0x2e1;
  uVar7 = (uint)lVar3;
  DAT_021fcf88 = DAT_021fcf88 +
                 (uVar6 + 0x800 >> 0xc |
                 ((DAT_021fcfcc - DAT_021fcfac >> 0x1f) * 0x2e1 +
                  (int)((ulonglong)lVar1 >> 0x20) + (uint)(0xfffff7ff < uVar6))
                 * 0x100000);
  DAT_021fcf8c = DAT_021fcf8c +
                 (uVar4 + 0x800 >> 0xc |
                 ((local_28 - DAT_021fcfb0 >> 0x1f) * 0x2e1 +
                  (int)((ulonglong)lVar2 >> 0x20) + (uint)(0xfffff7ff < uVar4))
                 * 0x100000);
  DAT_021fcf90 = DAT_021fcf90 +
                 (uVar7 + 0x800 >> 0xc |
                 ((DAT_021fcfd4 - DAT_021fcfb4 >> 0x1f) * 0x2e1 +
                  (int)((ulonglong)lVar3 >> 0x20) + (uint)(0xfffff7ff < uVar7))
                 * 0x100000);
  uStack_20 = param_4;
  iVar5 = FUN_0203ea68(DAT_021fcfb8 - DAT_021fcf6c);
  if (iVar5 + 0x199U < 0x333) {
    uVar4 = 0x2e1;
  }
  else {
    uVar4 = 0x5c2;
  }
  DAT_021fcf6c = DAT_021fcfb8;
  lVar1 = (longlong)(DAT_021fcfbc - DAT_021fcf70) * (longlong)(int)uVar4 + 0x800
  ;
  DAT_021fcf70 = DAT_021fcf70 +
                 ((uint)lVar1 >> 0xc |
                 (int)((ulonglong)lVar1 >> 0x20) * 0x100000);
  DAT_021fcf74 = DAT_021fcfc0;
  lVar1 = (longlong)(DAT_021fcfc4 - DAT_021fcf78) * (longlong)(int)uVar4 + 0x800
  ;
  DAT_021fcf78 = DAT_021fcf78 +
                 ((uint)lVar1 >> 0xc |
                 (int)((ulonglong)lVar1 >> 0x20) * 0x100000);
  FUN_021ab6d0();
  iVar5 = FUN_021b4680(&DAT_021fcf88,&DAT_021fcf94,&local_38);
  if (iVar5 != 0) {
    DAT_021fcf94 = local_38;
    DAT_021fcf98 = iStack_34;
    DAT_021fcf9c = iStack_30;
  }
  iVar5 = FUN_021b4ddc(&DAT_021fcf94,&local_38);
  if (iVar5 == 0) {
    if (DAT_021fcfc8 != 0x00) {
      iVar5 = FUN_021bb23c();
      iVar5 = FUN_021b35a8(&DAT_021fcf94,iVar5 + 0x1ac,&local_38);
      if (iVar5 != 0) {
        DAT_021fcf94 = local_38;
        DAT_021fcf98 = iStack_34;
        DAT_021fcf9c = iStack_30;
      }
    }
  }
  else {
    DAT_021fcf94 = local_38;
    DAT_021fcf98 = iStack_34;
    DAT_021fcf9c = iStack_30;
  }
  lVar1 = (ulonglong)(uint)(DAT_021fcf94 - DAT_021fcf7c) * (ulonglong)uVar4;
  uVar6 = (uint)lVar1;
  DAT_021fcf7c = DAT_021fcf7c +
                 (uVar6 + 0x800 >> 0xc |
                 (uVar4 * (DAT_021fcf94 - DAT_021fcf7c >> 0x1f) +
                  (int)((ulonglong)lVar1 >> 0x20) + (uint)(0xfffff7ff < uVar6))
                 * 0x100000);
  lVar1 = (ulonglong)(uint)(DAT_021fcf98 - DAT_021fcf80) * (ulonglong)uVar4;
  uVar6 = (uint)lVar1;
  DAT_021fcf80 = DAT_021fcf80 +
                 (uVar6 + 0x800 >> 0xc |
                 (uVar4 * (DAT_021fcf98 - DAT_021fcf80 >> 0x1f) +
                  (int)((ulonglong)lVar1 >> 0x20) + (uint)(0xfffff7ff < uVar6))
                 * 0x100000);
  lVar1 = (ulonglong)(uint)(DAT_021fcf9c - DAT_021fcf84) * (ulonglong)uVar4;
  uVar6 = (uint)lVar1;
  DAT_021fcf84 = DAT_021fcf84 +
                 (uVar6 + 0x800 >> 0xc |
                 (uVar4 * (DAT_021fcf9c - DAT_021fcf84 >> 0x1f) +
                  (int)((ulonglong)lVar1 >> 0x20) + (uint)(0xfffff7ff < uVar6))
                 * 0x100000);
  DAT_021fcfa0 = DAT_021fcf88;
  DAT_021fcfa4 = DAT_021fcf8c;
  DAT_021fcfa8 = DAT_021fcf90;
  DAT_021fcfac = DAT_021fcf88;
  DAT_021fcfb0 = DAT_021fcf8c;
  DAT_021fcfb4 = DAT_021fcf90;
  DAT_021fcf3c = DAT_021fcf7c;
  DAT_021fcf40 = DAT_021fcf80;
  DAT_021fcf44 = DAT_021fcf84;
  DAT_021fcf48 = DAT_021fcf88;
  DAT_021fcf4c = DAT_021fcf8c;
  DAT_021fcf50 = DAT_021fcf90;
  return;
}
