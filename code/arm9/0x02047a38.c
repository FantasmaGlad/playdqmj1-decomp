#pragma pseudocode raw

void FUN_02047a38(int param_1)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  int extraout_r1;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  iVar1 = param_1 * 0x28;
  FUN_020273e8(*(undefined2 *)(&DAT_02166cb0 + iVar1),
               (int)(short)(ushort)(byte)(&DAT_02166cbb)[iVar1] *
               (int)(short)(ushort)(byte)(&DAT_02166cbc)[iVar1]);
  uVar5 = (uint)*(byte *)(*(int *)(&DAT_02166cc0 + iVar1) + extraout_r1 * 2);
  uVar2 = (uint)*(byte *)(*(int *)(&DAT_02166cc0 + iVar1) + extraout_r1 * 2 + 1)
  ;
  bVar6 = ((&DAT_02166ca4)[iVar1] & 1) != 0;
  iVar4 = (byte)(&DAT_02166c9e)[iVar1] + uVar2;
  if (bVar6) {
    uVar2 = (uint)*(ushort *)(&DAT_02166ca2 + iVar1);
  }
  iVar4 = (byte)(&DAT_02166c9d)[iVar1] + uVar5 + iVar4 * 0x20;
  if (bVar6) {
    uVar3 = (ushort)((uVar2 << 0x1c) >> 0x10);
  }
  else {
    uVar3 = *(ushort *)
             ((&DAT_02166ca8)[param_1 * 10] +
             ((byte)(&DAT_02166c9f)[iVar1] * uVar2 + uVar5) * 2) & 0xf000;
  }
  if ((((&DAT_02166cb4)[iVar1] & 1) == 0) ||
     (((byte)(&DAT_02166cb4)[iVar1] & 3) >> 1 != 0)) {
    *(ushort *)(DAT_02166c90 + iVar4 * 2) = uVar3 | DAT_02166c98 + 0xeU & 0xfff;
  }
  else {
    *(ushort *)(DAT_02166c90 + iVar4 * 2) = uVar3 | DAT_02166c98 + 0xfU & 0xfff;
  }
  (&DAT_02166cba)[iVar1] = 0;
  return;
}
