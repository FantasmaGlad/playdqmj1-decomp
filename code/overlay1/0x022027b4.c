#pragma pseudocode raw

void FUN_022027b4(uint param_1)

{
  char *pcVar1;
  byte bVar3;
  byte bVar2;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte local_30 [8];
  short local_28 [8];
  
  uVar6 = param_1 & 4;
  uVar11 = (uint)DAT_0221e402;
  if (uVar6 == DAT_0221e402) {
    bVar2 = DAT_0221e404;
    bVar3 = DAT_0221e402;
  }
  else {
    bVar2 = DAT_0221e405;
    bVar3 = DAT_0221e403;
  }
  if (uVar6 != uVar11) {
    uVar11 = (uint)DAT_0221e403;
  }
  uVar10 = (uint)bVar3 + (uint)bVar2;
  iVar5 = 0;
  if (uVar11 < uVar10) {
    puVar4 = &DAT_0221d438 + uVar11 * 0x1f8;
    do {
      if (((puVar4[0x82] == 0x00) && (((byte)puVar4[0x1ea] & 0x1f) >> 4 == 0))
         && (*(ushort *)(puVar4 + 0x9a) < *(ushort *)(puVar4 + 0x9c))) {
        local_30[iVar5] = (byte)uVar11;
        iVar5 = iVar5 + 1;
      }
      uVar11 = uVar11 + 1;
      puVar4 = puVar4 + 0x1f8;
    } while ((int)uVar11 < (int)uVar10);
  }
  if (iVar5 < 1) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar6 != uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < uVar10) {
      puVar4 = &DAT_0221d438 + uVar11 * 0x1f8;
      do {
        pcVar1 = puVar4 + 0x82;
        puVar4 = puVar4 + 0x1f8;
        if (*pcVar1 == 0x00) {
          local_30[iVar5] = (byte)uVar11;
          iVar5 = iVar5 + 1;
        }
        uVar11 = uVar11 + 1;
      } while ((int)uVar11 < (int)uVar10);
    }
  }
  if (0 < iVar5) {
    pbVar7 = local_30;
    iVar8 = 0;
    do {
      iVar9 = iVar8 + 1;
      local_28[iVar8] =
           *(short *)(&DAT_0221d4d4 + (uint)*pbVar7 * 0x1f8) -
           *(short *)(&DAT_0221d4d2 + (uint)*pbVar7 * 0x1f8);
      pbVar7 = pbVar7 + 1;
      iVar8 = iVar9;
    } while (iVar9 < iVar5);
  }
  FUN_02203998(local_30,local_28);
  (&DAT_0221d5d8)[param_1 * 0x1f8] = local_30[0];
  return;
}
