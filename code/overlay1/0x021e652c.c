#pragma pseudocode raw

void FUN_021e652c(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  byte local_50 [8];
  short local_48 [8];
  undefined2 local_38 [8];
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  uVar5 = param_1 & 4;
  if (uVar5 == DAT_0221e402) {
    bVar2 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  else {
    bVar2 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  uVar12 = (uint)bVar1 + (uint)bVar2;
  iVar8 = 0;
  uVar11 = (uint)DAT_0221e402;
  if (uVar5 != uVar11) {
    uVar11 = (uint)DAT_0221e403;
  }
  if (uVar11 < uVar12) {
    puVar9 = &DAT_0221d438 + uVar11 * 0x1f8;
    do {
      if (((((puVar9[0x82] == 0x00) && (((byte)puVar9[0x1e9] & 0x1f) >> 4 == 0))
           && (((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0)) &&
          (((((byte)puVar9[0x1de] & 0x1f) >> 4 == 0 &&
            (-1 < (char)puVar9[0x1dd])) &&
           ((-1 < (char)puVar9[0x1eb] &&
            ((((byte)puVar9[0x1ec] & 0x3f) >> 4 == 0 &&
             (((byte)puVar9[0x1df] & 0x1f) >> 4 == 0)))))))) &&
         (*(ushort *)(puVar9 + 0x9a) < *(ushort *)(puVar9 + 0x9c))) {
        bVar3 = false;
        iVar7 = 0;
        do {
          iVar6 = FUN_02035edc(puVar9[iVar7 + 0x1ae],uVar11 & 0xff);
          iVar7 = iVar7 + 1;
          if (iVar6 != 0) {
            bVar3 = true;
          }
        } while (iVar7 < 0x21);
        if (bVar3) {
          local_50[iVar8] = (byte)uVar11;
          iVar8 = iVar8 + 1;
        }
      }
      uVar11 = uVar11 + 1;
      puVar9 = puVar9 + 0x1f8;
    } while ((int)uVar11 < (int)uVar12);
  }
  if (iVar8 < 1) {
    uVar11 = (uint)DAT_0221e402;
    if (uVar5 != uVar11) {
      uVar11 = (uint)DAT_0221e403;
    }
    if (uVar11 < uVar12) {
      puVar9 = &DAT_0221d438 + uVar11 * 0x1f8;
      do {
        if ((((puVar9[0x82] == 0x00) && (((byte)puVar9[0x1e9] & 0x1f) >> 4 == 0)
             ) && (((byte)puVar9[0x1ea] & 0x1f) >> 4 == 0)) &&
           (*(ushort *)(puVar9 + 0x9a) < *(ushort *)(puVar9 + 0x9c))) {
          local_50[iVar8] = (byte)uVar11;
          iVar8 = iVar8 + 1;
        }
        uVar11 = uVar11 + 1;
        puVar9 = puVar9 + 0x1f8;
      } while ((int)uVar11 < (int)uVar12);
    }
  }
  if (iVar8 < 1) {
    local_50[iVar8] = (byte)param_1;
    iVar8 = iVar8 + 1;
  }
  if (0 < iVar8) {
    pbVar10 = local_50;
    iVar7 = 0;
    do {
      bVar2 = *pbVar10;
      iVar6 = (uint)bVar2 * 0x1f8;
      local_48[iVar7] =
           *(short *)(&DAT_0221d4d4 + iVar6) - *(short *)(&DAT_0221d4d2 + iVar6)
      ;
      uVar4 = FUN_020273e8(local_48[iVar7] * 2000,
                           *(undefined2 *)(&DAT_0221d4d4 + (uint)bVar2 * 0x1f8))
      ;
      iVar6 = iVar7 + 1;
      local_38[iVar7] = uVar4;
      pbVar10 = pbVar10 + 1;
      iVar7 = iVar6;
    } while (iVar6 < iVar8);
  }
  FUN_02203a28(local_50,local_38,local_48,iVar8);
  (&DAT_0221d5d8)[param_1 * 0x1f8] = local_50[0];
  return;
}
