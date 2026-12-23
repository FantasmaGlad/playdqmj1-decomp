#pragma pseudocode raw

void FUN_02047bac(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  int extraout_r1;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  iVar3 = param_1 * 0x28;
  iVar4 = FUN_0203e5b0();
  FUN_020273e8(*(undefined2 *)(&DAT_02166cb0 + iVar3),
               (int)(short)(ushort)(byte)(&DAT_02166cbb)[iVar3] *
               (int)(short)(ushort)(byte)(&DAT_02166cbc)[iVar3]);
  uVar8 = (uint)*(byte *)(*(int *)(&DAT_02166cc0 + iVar3) + extraout_r1 * 2);
  uVar5 = (uint)*(byte *)(*(int *)(&DAT_02166cc0 + iVar3) + extraout_r1 * 2 + 1)
  ;
  bVar9 = ((&DAT_02166ca4)[iVar3] & 1) != 0;
  iVar7 = (byte)(&DAT_02166c9e)[iVar3] + uVar5;
  if (bVar9) {
    uVar5 = (uint)*(ushort *)(&DAT_02166ca2 + iVar3);
  }
  iVar7 = (byte)(&DAT_02166c9d)[iVar3] + uVar8 + iVar7 * 0x20;
  if (bVar9) {
    uVar6 = (ushort)((uVar5 << 0x1c) >> 0x10);
  }
  else {
    uVar6 = *(ushort *)
             ((&DAT_02166ca8)[param_1 * 10] +
             ((byte)(&DAT_02166c9f)[iVar3] * uVar5 + uVar8) * 2) & 0xf000;
  }
  if ((((&DAT_02166cb4)[iVar3] & 1) == 0) ||
     (((byte)(&DAT_02166cb4)[iVar3] & 3) >> 1 != 0)) {
    bVar1 = (&DAT_02166cba)[iVar3];
    bVar2 = (&DAT_02075bbb)[iVar4];
    (&DAT_02166cba)[iVar3] = bVar1 + 1;
    if ((bVar1 & bVar2) == 0) {
      *(ushort *)(DAT_02166c90 + iVar7 * 2) =
           uVar6 | DAT_02166c98 + 0xeU & 0xfff;
    }
    else {
      *(ushort *)(DAT_02166c90 + iVar7 * 2) = uVar6 | DAT_02166c98 + 1U & 0xfff;
    }
  }
  else {
    *(ushort *)(DAT_02166c90 + iVar7 * 2) = uVar6 | DAT_02166c98 + 0xfU & 0xfff;
  }
  (&DAT_02166cba)[iVar3] = (&DAT_02166cba)[iVar3] + 0x01;
  return;
}
