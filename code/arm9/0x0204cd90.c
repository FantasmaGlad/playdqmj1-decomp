#pragma pseudocode raw

bool FUN_0204cd90(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  
  iVar7 = FUN_0204b6e8(0xc);
  iVar11 = (int)*(short *)(&DAT_0216e516 + param_2 * 0x400) % 6;
  iVar7 = iVar7 + param_1 * 2;
  iVar8 = (uint)(byte)(&DAT_0216e80c)
                      [param_2 * 0x400 +
                       (int)*(short *)(&DAT_0216e516 + param_2 * 0x400)] * 0x20;
  uVar1 = *(ushort *)(iVar7 + iVar8) & 0x1f;
  uVar2 = (&DAT_0216e4c8)[iVar11] & 0x1f;
  if (((&DAT_0216e4c8)[iVar11] & 0x1f) < uVar1) {
    uVar10 = uVar2 + 1;
  }
  else if (uVar1 < uVar2) {
    uVar10 = uVar2 - 1;
  }
  else {
    uVar10 = uVar2;
  }
  uVar3 = (*(ushort *)(iVar7 + iVar8) & 0x3ff) >> 5;
  uVar4 = ((ushort)(&DAT_0216e4c8)[iVar11] & 0x3ff) >> 5;
  if (((ushort)(&DAT_0216e4c8)[iVar11] & 0x3ff) >> 5 < uVar3) {
    uVar12 = uVar4 + 1;
  }
  else if (uVar3 < uVar4) {
    uVar12 = uVar4 - 1;
  }
  else {
    uVar12 = uVar4;
  }
  uVar5 = (*(ushort *)(iVar7 + iVar8) & 0x7fff) >> 10;
  uVar6 = ((ushort)(&DAT_0216e4c8)[iVar11] & 0x7fff) >> 10;
  if (((ushort)(&DAT_0216e4c8)[iVar11] & 0x7fff) >> 10 < uVar5) {
    uVar9 = uVar6 + 1;
  }
  else if (uVar5 < uVar6) {
    uVar9 = uVar6 - 1;
  }
  else {
    uVar9 = uVar6;
  }
  iVar8 = 0;
  do {
    iVar7 = iVar8 + 1;
    (&DAT_0216e4c8)[iVar8] =
         uVar10 & 0x1f | (ushort)((uVar12 & 0x1f) << 5) |
         (ushort)((uVar9 & 0x1f) << 10);
    iVar8 = iVar7;
  } while (iVar7 < 6);
  FUN_02041b34(&DAT_0216e4c8,0x194,0xc);
  iVar8 = FUN_02047e34();
  if (iVar8 != 0) {
    FUN_02041b34(&DAT_0216e4c8,0x1d4,0xc);
  }
  return (uVar1 == uVar2 && uVar3 == uVar4) && uVar5 == uVar6;
}
