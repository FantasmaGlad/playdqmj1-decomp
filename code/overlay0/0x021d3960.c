#pragma pseudocode raw

bool FUN_021d3960(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *local_40;
  byte local_30 [12];
  
  FUN_020096bc(local_30 + 6,0,3);
  FUN_020096bc(local_30 + 3,0,3);
  FUN_020096bc(local_30,0,3);
  iVar11 = 0;
  uVar12 = (uint)DAT_02099f30;
  iVar10 = 0;
  if (uVar12 != 0) {
    do {
      iVar4 = FUN_0203b95c(iVar10);
      if ((*(ushort *)(iVar4 + 0x80) != 0) &&
         (*(ushort *)(iVar4 + 0x80) < *(ushort *)(iVar4 + 0x82))) {
        local_30[iVar11 + 6] = (byte)iVar10;
        iVar11 = iVar11 + 1;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)uVar12);
  }
  if (iVar11 == 0) {
    return false;
  }
  iVar10 = 0;
  if (0 < iVar11) {
    pbVar13 = local_30 + 6;
    do {
      iVar4 = iVar10 + 1;
      if (iVar4 < iVar11) {
        pbVar15 = local_30 + 6 + iVar4;
        do {
          iVar5 = FUN_0203b95c(iVar10);
          iVar6 = FUN_0203b95c(iVar4);
          if (*(ushort *)(iVar6 + 0x80) < *(ushort *)(iVar5 + 0x80)) {
            bVar2 = *pbVar13;
            *pbVar13 = *pbVar15;
            *pbVar15 = bVar2;
          }
          iVar4 = iVar4 + 1;
          pbVar15 = pbVar15 + 1;
        } while (iVar4 < iVar11);
      }
      iVar10 = iVar10 + 1;
      pbVar13 = pbVar13 + 1;
    } while (iVar10 < iVar11);
  }
  iVar10 = 0;
  iVar4 = 0;
  if (uVar12 != 0) {
    pbVar13 = local_30 + 3;
    pbVar15 = local_30;
    do {
      iVar5 = FUN_0203b95c(iVar4);
      pbVar9 = pbVar13;
      pbVar14 = pbVar15;
      if ((*(short *)(iVar5 + 0x80) != 0) &&
         (iVar5 = FUN_021d387c(), iVar5 != 0)) {
        pbVar9 = pbVar13 + 1;
        *pbVar13 = (byte)iVar4;
        pbVar14 = pbVar15 + 1;
        *pbVar15 = (byte)iVar5;
        iVar10 = iVar10 + 1;
      }
      iVar4 = iVar4 + 1;
      pbVar13 = pbVar9;
      pbVar15 = pbVar14;
    } while (iVar4 < (int)uVar12);
  }
  if (iVar10 == 0) {
    return false;
  }
  iVar4 = 0;
  if (0 < iVar10) {
    pbVar13 = local_30;
    local_40 = local_30 + 3;
    do {
      iVar5 = iVar4 + 1;
      if (iVar5 < iVar10) {
        pbVar15 = local_30 + 3 + iVar5;
        pbVar9 = local_30 + iVar5;
        do {
          iVar6 = FUN_0203b95c(iVar4);
          iVar7 = FUN_0203b95c(iVar5);
          if (*(ushort *)(iVar6 + 0x84) < *(ushort *)(iVar7 + 0x84)) {
            bVar3 = *local_40;
            bVar2 = *pbVar13;
            bVar1 = *pbVar9;
            *local_40 = *pbVar15;
            *pbVar15 = bVar3;
            *pbVar13 = bVar1;
            *pbVar9 = bVar2;
          }
          iVar5 = iVar5 + 1;
          pbVar15 = pbVar15 + 1;
          pbVar9 = pbVar9 + 1;
        } while (iVar5 < iVar10);
      }
      iVar4 = iVar4 + 1;
      local_40 = local_40 + 1;
      pbVar13 = pbVar13 + 1;
    } while (iVar4 < iVar10);
  }
  if (iVar11 == 1) {
    if ((local_30[0] & 4) == 0) {
      if ((local_30[0] & 2) == 0) {
        if ((local_30[0] & 1) == 0) {
          if ((local_30[0] & 0x10) == 0) {
            uVar8 = 0x23;
          }
          else {
            uVar8 = 0x24;
          }
        }
        else {
          uVar8 = 0x20;
        }
      }
      else {
        uVar8 = 0x21;
      }
    }
    else {
      uVar8 = 0x22;
    }
  }
  else if ((local_30[0] & 0x10) == 0) {
    if ((local_30[0] & 8) == 0) {
      if ((local_30[0] & 4) == 0) {
        if ((local_30[0] & 2) == 0) {
          uVar8 = 0x20;
        }
        else {
          uVar8 = 0x21;
        }
      }
      else {
        uVar8 = 0x22;
      }
    }
    else {
      uVar8 = 0x23;
    }
  }
  else {
    uVar8 = 0x24;
  }
  DAT_022102ac = local_30[3];
  iVar10 = FUN_021d3238(uVar8,(int)(char)local_30[6],0);
  return iVar10 != 0;
}
