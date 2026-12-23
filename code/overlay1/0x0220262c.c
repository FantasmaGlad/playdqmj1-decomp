#pragma pseudocode raw

void FUN_0220262c(uint param_1)

{
  char *pcVar1;
  byte bVar3;
  byte bVar2;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  short sVar11;
  undefined1 *puVar12;
  byte local_38 [8];
  short local_30 [8];
  
  pbVar5 = local_38;
  uVar4 = param_1 & 4;
  uVar10 = (uint)DAT_0221e402;
  if (uVar4 == DAT_0221e402) {
    bVar2 = DAT_0221e404;
    bVar3 = DAT_0221e402;
  }
  else {
    bVar2 = DAT_0221e405;
    bVar3 = DAT_0221e403;
  }
  if (uVar4 != uVar10) {
    uVar10 = (uint)DAT_0221e403;
  }
  uVar7 = (uint)bVar3 + (uint)bVar2;
  iVar6 = 0;
  if (uVar10 < uVar7) {
    puVar12 = &DAT_0221d438 + uVar10 * 0x1f8;
    do {
      if ((puVar12[0x82] == 0x00) && (((byte)puVar12[0x1ea] & 0x1f) >> 4 == 0))
      {
        local_38[iVar6] = (byte)uVar10;
        iVar6 = iVar6 + 1;
      }
      uVar10 = uVar10 + 1;
      puVar12 = puVar12 + 0x1f8;
    } while ((int)uVar10 < (int)uVar7);
  }
  if (iVar6 < 1) {
    uVar10 = (uint)DAT_0221e402;
    if (uVar4 != uVar10) {
      uVar10 = (uint)DAT_0221e403;
    }
    if (uVar10 < uVar7) {
      puVar12 = &DAT_0221d438 + uVar10 * 0x1f8;
      do {
        pcVar1 = puVar12 + 0x82;
        puVar12 = puVar12 + 0x1f8;
        if (*pcVar1 == 0x00) {
          local_38[iVar6] = (byte)uVar10;
          iVar6 = iVar6 + 1;
        }
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < (int)uVar7);
    }
  }
  if (0 < iVar6) {
    iVar8 = 0;
    do {
      uVar4 = (uint)*pbVar5;
      if (((byte)(&DAT_0221d4f7)[uVar4 * 0x1f8] & 3) >> 1 == 0) {
        sVar11 = (&DAT_0221d4d0)[uVar4 * 0xfc] - (&DAT_0221d4ce)[uVar4 * 0xfc];
      }
      else {
        sVar11 = (&DAT_0221d4d0)[uVar4 * 0xfc] * 0x1e +
                 (&DAT_0221d4ce)[uVar4 * 0xfc] * -0x1e;
      }
      iVar9 = iVar8 + 1;
      local_30[iVar8] = sVar11;
      pbVar5 = pbVar5 + 1;
      iVar8 = iVar9;
    } while (iVar9 < iVar6);
  }
  FUN_02203998(local_38,local_30);
  (&DAT_0221d5d8)[param_1 * 0x1f8] = local_38[0];
  return;
}
