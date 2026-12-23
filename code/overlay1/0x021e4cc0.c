#pragma pseudocode raw

void FUN_021e4cc0(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  undefined1 auStack_48 [8];
  byte local_40 [8];
  undefined2 local_38 [8];
  undefined4 uStack_28;
  
  uVar10 = param_1 & 4;
  iVar9 = 0;
  if (uVar10 == DAT_0221e402) {
    bVar3 = DAT_0221e405;
    bVar2 = DAT_0221e403;
  }
  else {
    bVar3 = DAT_0221e404;
    bVar2 = DAT_0221e402;
  }
  uVar11 = (uint)bVar2 + (uint)bVar3;
  uStack_28 = param_4;
  iVar4 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  uVar8 = (uint)DAT_0221e402;
  if (uVar10 == uVar8) {
    uVar8 = (uint)DAT_0221e403;
  }
  if (uVar8 < uVar11) {
    puVar5 = &DAT_0221d438 + uVar8 * 0x1f8;
    do {
      if (((puVar5[0x82] == 0x00) && (((byte)puVar5[0x1ea] & 0x1f) >> 4 == 0))
         && ((((byte)puVar5[0xbf] & 3) >> 1 == 0 ||
             (((byte)puVar5[0x1e8] & 0x3f) >> 4 != 0)))) {
        local_40[iVar9] = (byte)uVar8;
        iVar9 = iVar9 + 1;
      }
      uVar8 = uVar8 + 1;
      puVar5 = puVar5 + 0x1f8;
    } while ((int)uVar8 < (int)uVar11);
  }
  if (iVar9 < 1) {
    uVar8 = (uint)DAT_0221e402;
    if (uVar10 == uVar8) {
      uVar8 = (uint)DAT_0221e403;
    }
    if (uVar8 < uVar11) {
      puVar5 = &DAT_0221d438 + uVar8 * 0x1f8;
      do {
        pcVar1 = puVar5 + 0x82;
        puVar5 = puVar5 + 0x1f8;
        if (*pcVar1 == 0x00) {
          local_40[iVar9] = (byte)uVar8;
          iVar9 = iVar9 + 1;
        }
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < (int)uVar11);
    }
  }
  if (0 < iVar9) {
    iVar6 = 0;
    pbVar12 = local_40;
    puVar5 = auStack_48;
    do {
      bVar3 = *pbVar12;
      iVar7 = iVar6 + 1;
      local_38[iVar6] = (&DAT_0221d4ce)[(uint)bVar3 * 0xfc];
      *puVar5 = (&DAT_0221d49b)[(uint)bVar3 * 0x1f8 + iVar4];
      iVar6 = iVar7;
      pbVar12 = pbVar12 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar7 < iVar9);
  }
  FUN_02203880(local_40,local_38,auStack_48,iVar9);
  (&DAT_0221d5d8)[param_1 * 0x1f8] = local_40[0];
  return;
}
