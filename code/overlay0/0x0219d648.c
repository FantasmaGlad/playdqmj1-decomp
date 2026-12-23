#pragma pseudocode raw

uint FUN_0219d648(undefined1 param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  short local_2c [4];
  
  uVar3 = FUN_0204b868(param_1);
  uVar4 = 0;
  do {
    uVar8 = uVar4 + 1 & 0xff;
    local_2c[uVar4] = -1;
    uVar4 = uVar8;
  } while (uVar8 < 3);
  bVar1 = *(byte *)(DAT_021ef2fc + (short)uVar3 * 0x24);
  uVar4 = FUN_0219c34c(uVar3 & 0xff);
  if (uVar4 == 0) {
    uVar4 = 0;
    *param_2 = 0;
    if (DAT_02099f31 != 0) {
      do {
        iVar7 = FUN_0204b868(param_1);
        iVar5 = uVar4 * 0x194;
        uVar4 = uVar4 + 1 & 0xff;
        if (*(char *)((int)&DAT_0208f85c + iVar5 + 3) ==
            *(char *)(iVar7 * 0x24 + DAT_021ef2fc + 1)) {
          *param_2 = *param_2 + 1;
        }
      } while (uVar4 < DAT_02099f31);
    }
    return (uint)(bVar1 <= *param_2);
  }
  if (uVar4 != 1) {
    if (uVar4 != 2) {
      return uVar4;
    }
    uVar4 = 0;
    *param_2 = 0;
    if (DAT_02099f31 != 0) {
      do {
        iVar7 = FUN_0204b868(param_1);
        iVar5 = uVar4 * 0x194;
        uVar4 = uVar4 + 1 & 0xff;
        if (*(char *)((int)&DAT_0208f85c + iVar5 + 2) ==
            *(char *)(iVar7 * 0x24 + DAT_021ef2fc + 2)) {
          *param_2 = *param_2 + 1;
        }
      } while (uVar4 < DAT_02099f31);
    }
    return (uint)(bVar1 <= *param_2);
  }
  uVar4 = 0;
  do {
    iVar5 = FUN_0204b868(param_1);
    if (*(short *)(iVar5 * 0x24 + DAT_021ef2fc + uVar4 * 2 + 4) != 0) {
      bVar2 = false;
      uVar8 = 0;
      if (DAT_02099f31 != 0) {
        do {
          uVar6 = (uint)local_2c[0];
          bVar9 = uVar6 != uVar8;
          if (bVar9) {
            uVar6 = (uint)local_2c[1];
          }
          bVar10 = uVar6 != uVar8;
          if (bVar9 && bVar10) {
            uVar6 = (uint)local_2c[2];
          }
          if (((bVar9 && bVar10) && uVar6 != uVar8) &&
             (iVar5 = FUN_0204b868(param_1),
             *(short *)(&DAT_0208f85c + uVar8 * 0x65) ==
             *(short *)(iVar5 * 0x24 + uVar4 * 2 + DAT_021ef2fc + 4))) {
            bVar1 = *param_2;
            bVar2 = true;
            local_2c[uVar4] = (short)uVar8;
            *param_2 = bVar1 + 1;
          }
          uVar8 = uVar8 + 1 & 0xff;
        } while (uVar8 < DAT_02099f31);
      }
      if (!bVar2) {
        return 0;
      }
    }
    uVar4 = uVar4 + 1 & 0xff;
    if (2 < uVar4) {
      return 1;
    }
  } while( true );
}
