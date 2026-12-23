#pragma pseudocode raw

undefined4 FUN_020381f0(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((param_1 < 0x10) &&
     (iVar1 = param_1 * 0x114, (&DAT_02089a44)[iVar1] == 0x01)) {
    uVar2 = (uint)((ulonglong)param_2 * 0x19a);
    uVar2 = uVar2 + 0x800 >> 0xc |
            (((int)param_2 >> 0x1f) * 0x19a +
             (int)((ulonglong)param_2 * 0x19a >> 0x20) +
            (uint)(0xfffff7ff < uVar2)) * 0x100000;
    *(uint *)(&DAT_02089ad0 + iVar1) = uVar2;
    *(uint *)(&DAT_02089ad4 + iVar1) = uVar2;
    *(uint *)(&DAT_02089ad8 + iVar1) = uVar2;
    uVar3 = 1;
  }
  return uVar3;
}
