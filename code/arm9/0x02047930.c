#pragma pseudocode raw

void FUN_02047930(int param_1)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  int extraout_r1;
  
  iVar2 = param_1 * 0x28;
  FUN_020273e8(*(undefined2 *)(&DAT_02166cb0 + iVar2),
               (int)(short)(ushort)(byte)(&DAT_02166cbb)[iVar2] *
               (int)(short)(ushort)(byte)(&DAT_02166cbc)[iVar2]);
  iVar1 = extraout_r1 * 2;
  if (((&DAT_02166ca4)[iVar2] & 1) == 0) {
    uVar3 = *(ushort *)
             ((&DAT_02166ca8)[param_1 * 10] +
             ((uint)(byte)(&DAT_02166c9f)[iVar2] *
              (uint)*(byte *)(*(int *)(&DAT_02166cc0 + iVar2) + iVar1 + 1) +
             (uint)*(byte *)(*(int *)(&DAT_02166cc0 + iVar2) + iVar1)) * 2) &
            0xf000;
  }
  else {
    uVar3 = (ushort)(((uint)*(ushort *)(&DAT_02166ca2 + iVar2) << 0x1c) >> 0x10)
    ;
  }
  *(ushort *)
   (DAT_02166c90 +
   ((uint)(byte)(&DAT_02166c9d)[iVar2] +
    (uint)*(byte *)(*(int *)(&DAT_02166cc0 + iVar2) + iVar1) +
   ((uint)(byte)(&DAT_02166c9e)[iVar2] +
   (uint)*(byte *)(*(int *)(&DAT_02166cc0 + iVar2) + iVar1 + 1)) * 0x20) * 2) =
       uVar3 | DAT_02166c98 + 1U & 0xfff;
  return;
}
