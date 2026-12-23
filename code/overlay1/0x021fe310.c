#pragma pseudocode raw

void FUN_021fe310(uint param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  bool bVar14;
  uint local_38;
  uint local_2c;
  
  uVar5 = param_1 & 4;
  if (uVar5 == DAT_0221e402) {
    bVar8 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar8 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar12 = (uint)bVar1 + (uint)bVar8;
  uVar7 = 0xff;
  iVar2 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  uVar9 = 0;
  local_38 = (uint)DAT_0221e402;
  uVar10 = 0;
  bVar8 = 0xe7;
  if (uVar5 == local_38) {
    local_38 = (uint)DAT_0221e403;
  }
  if (local_38 < uVar12) {
    puVar11 = &DAT_0221d438 + local_38 * 0x1f8;
    puVar13 = &DAT_0221d438 + local_38 * 0x1f8 + iVar2;
    do {
      if ((((puVar11[0x82] == 0x00) && (((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0)
           ) && (((byte)puVar11[0x1de] & 0x1f) >> 4 == 0)) &&
         (((-1 < (char)puVar11[0x1dd] && (-1 < (char)puVar11[0x1eb])) &&
          ((((byte)puVar11[0x1ec] & 0x3f) >> 4 == 0 &&
           ((((byte)puVar11[0x1df] & 0x1f) >> 4 == 0 &&
            (bVar1 = puVar13[99], bVar1 < 5)))))))) {
        bVar14 = bVar1 <= bVar8 && bVar8 != bVar1 || uVar7 == 0xff;
        if ((bVar8 <= bVar1) && (bVar8 == bVar1)) {
          uVar3 = (uint)*(ushort *)(puVar11 + 0x9e);
          bVar14 = (int)uVar9 < (int)uVar3 || bVar14;
          if (((int)uVar3 <= (int)uVar9) && (uVar9 == uVar3)) {
            uVar3 = (uint)*(ushort *)(puVar11 + 0x96);
            bVar14 = uVar10 != uVar3 && (int)uVar3 <= (int)uVar10 || bVar14;
            if (((int)uVar10 <= (int)uVar3) &&
               ((uVar10 == uVar3 && (uVar3 = FUN_02035830(), (uVar3 & 1) != 0)))
               ) {
              bVar14 = true;
            }
          }
        }
        if (bVar14) {
          bVar8 = puVar13[99];
          uVar9 = (uint)*(short *)(puVar11 + 0x9e);
          uVar10 = (uint)*(short *)(puVar11 + 0x96);
          uVar7 = local_38 & 0xff;
        }
      }
      puVar11 = puVar11 + 0x1f8;
      local_38 = local_38 + 1;
      puVar13 = puVar13 + 0x1f8;
    } while ((int)local_38 < (int)uVar12);
  }
  if (uVar7 == 0xff) {
    uVar3 = (uint)DAT_0221e402;
    if (uVar5 == uVar3) {
      uVar3 = (uint)DAT_0221e403;
    }
    if (uVar3 < uVar12) {
      puVar11 = &DAT_0221d438 + uVar3 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar3 * 0x1f8 + iVar2;
      do {
        if (((puVar11[0x82] == 0x00) &&
            (((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0)) &&
           (bVar1 = puVar13[99], bVar1 < 5)) {
          local_2c = (uint)(uVar7 == 0xff);
          if ((((bVar8 <= bVar1) && (bVar8 == bVar1)) &&
              (((int)(uint)*(ushort *)(puVar11 + 0x9e) <= (int)uVar9 &&
               ((uVar9 == *(ushort *)(puVar11 + 0x9e) &&
                ((int)uVar10 <= (int)(uint)*(ushort *)(puVar11 + 0x96))))))) &&
             (uVar10 == *(ushort *)(puVar11 + 0x96))) {
            uVar4 = FUN_02035830();
            bVar14 = (uVar4 & 1) != 0;
            if (bVar14) {
              uVar4 = local_2c;
            }
            if (bVar14 && uVar4 != 0) {
              bVar8 = puVar13[99];
              uVar9 = (uint)*(short *)(puVar11 + 0x9e);
              uVar10 = (uint)*(short *)(puVar11 + 0x96);
              uVar7 = uVar3 & 0xff;
            }
          }
        }
        puVar11 = puVar11 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < (int)uVar12);
    }
  }
  if (uVar7 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar5 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar12) {
      puVar11 = &DAT_0221d438 + uVar9 * 0x1f8;
      puVar13 = &DAT_0221d438 + uVar9 * 0x1f8 + iVar2;
      do {
        if (((puVar11[0x82] == 0x00) && ((byte)puVar13[99] < 5)) &&
           (uVar10 = FUN_02035830(), (uVar10 & 1) != 0 || uVar7 == 0xff)) {
          uVar7 = uVar9 & 0xff;
        }
        uVar9 = uVar9 + 1;
        puVar11 = puVar11 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar9 < (int)uVar12);
    }
  }
  uVar6 = (undefined1)uVar7;
  if (uVar7 == 0xff) {
    uVar7 = (uint)DAT_0221e402;
    if (uVar5 == uVar7) {
      uVar7 = (uint)DAT_0221e403;
    }
    if (uVar7 < uVar12) {
      puVar11 = &DAT_0221d438 + uVar7 * 0x1f8;
      uVar5 = 0xff;
      do {
        if (((puVar11[0x82] == 0x00) &&
            (((byte)puVar11[0x1ea] & 0x1f) >> 4 == 0)) &&
           (uVar9 = FUN_02035830(), (uVar9 & 1) != 0 || uVar5 == 0xff)) {
          uVar5 = uVar7 & 0xff;
        }
        uVar6 = (undefined1)uVar5;
        uVar7 = uVar7 + 1;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar7 < (int)uVar12);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar6;
  return;
}
