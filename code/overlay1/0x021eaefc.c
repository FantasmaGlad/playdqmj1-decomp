#pragma pseudocode raw

void FUN_021eaefc(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  byte bVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  
  uVar4 = param_1 & 4;
  if (uVar4 == DAT_0221e402) {
    bVar9 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar9 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar12 = (uint)bVar1 + (uint)bVar9;
  uVar6 = 0;
  uVar8 = 0xff;
  bVar9 = 99;
  iVar3 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  uVar13 = (uint)DAT_0221e402;
  if (uVar4 == uVar13) {
    uVar13 = (uint)DAT_0221e403;
  }
  if (uVar13 < uVar12) {
    puVar10 = &DAT_0221d438 + uVar13 * 0x1f8;
    puVar11 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar3;
    do {
      bVar2 = false;
      if (puVar10[0x82] == 0x00) {
        if ((((((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0) &&
             (((byte)puVar10[0x1e9] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar10[0x1de] & 0x1f) >> 4 == 0)) &&
           (((bVar1 = puVar11[99], bVar1 < 5 &&
             (uVar5 = (uint)*(ushort *)(puVar10 + 0xa4), uVar5 != 0)) &&
            (-2 < ((int)(char)puVar10[0x1e5] << 0x18) >> 0x1c)))) {
          bVar2 = bVar1 <= bVar9 && bVar9 != bVar1 || uVar8 == 0xff;
          if ((bVar9 <= bVar1) && (bVar9 == bVar1)) {
            bVar2 = (int)uVar6 < (int)uVar5 || bVar2;
            if (((int)uVar5 <= (int)uVar6) &&
               ((uVar6 == uVar5 && (uVar5 = FUN_02035830(), (uVar5 & 1) != 0))))
            {
              bVar2 = true;
            }
          }
        }
        if (bVar2) {
          bVar9 = puVar11[99];
          uVar6 = (uint)*(short *)(puVar10 + 0xa4);
          uVar8 = uVar13 & 0xff;
        }
      }
      puVar10 = puVar10 + 0x1f8;
      puVar11 = puVar11 + 0x1f8;
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < (int)uVar12);
  }
  if (uVar8 == 0xff) {
    uVar13 = (uint)DAT_0221e402;
    if (uVar4 == uVar13) {
      uVar13 = (uint)DAT_0221e403;
    }
    if (uVar13 < uVar12) {
      puVar10 = &DAT_0221d438 + uVar13 * 0x1f8;
      puVar11 = &DAT_0221d438 + uVar13 * 0x1f8 + iVar3;
      do {
        bVar2 = false;
        if (puVar10[0x82] == 0x00) {
          if ((((((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0) &&
               (((byte)puVar10[0x1e9] & 0x1f) >> 4 == 0)) &&
              (((byte)puVar10[0x1de] & 0x1f) >> 4 == 0)) &&
             (bVar1 = puVar11[99], bVar1 < 5)) {
            bVar2 = bVar1 <= bVar9 && bVar9 != bVar1 || uVar8 == 0xff;
            if ((bVar9 <= bVar1) && (bVar9 == bVar1)) {
              uVar5 = (uint)*(ushort *)(puVar10 + 0xa4);
              bVar2 = (int)uVar6 < (int)uVar5 || bVar2;
              if (((int)uVar5 <= (int)uVar6) &&
                 ((uVar6 == uVar5 && (uVar5 = FUN_02035830(), (uVar5 & 1) != 0))
                 )) {
                bVar2 = true;
              }
            }
          }
          if (bVar2) {
            bVar9 = puVar11[99];
            uVar6 = (uint)*(short *)(puVar10 + 0xa4);
            uVar8 = uVar13 & 0xff;
          }
        }
        puVar10 = puVar10 + 0x1f8;
        puVar11 = puVar11 + 0x1f8;
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar12);
    }
  }
  if (uVar8 == 0xff) {
    uVar6 = (uint)DAT_0221e402;
    if (uVar4 == uVar6) {
      uVar6 = (uint)DAT_0221e403;
    }
    if (uVar6 < uVar12) {
      puVar10 = &DAT_0221d438 + uVar6 * 0x1f8;
      do {
        if (((puVar10[0x82] == 0x00) &&
            (((byte)puVar10[0x1de] & 0x1f) >> 4 != 0)) &&
           (uVar13 = FUN_02035830(), (uVar13 & 1) != 0 || uVar8 == 0xff)) {
          uVar8 = uVar6 & 0xff;
        }
        uVar6 = uVar6 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar6 < (int)uVar12);
    }
  }
  if (uVar8 == 0xff) {
    uVar6 = (uint)DAT_0221e402;
    if (uVar4 == uVar6) {
      uVar6 = (uint)DAT_0221e403;
    }
    if (uVar6 < uVar12) {
      puVar10 = &DAT_0221d438 + uVar6 * 0x1f8;
      do {
        if (((puVar10[0x82] == 0x00) &&
            (((byte)puVar10[0x1ea] & 0x1f) >> 4 != 0)) &&
           (uVar13 = FUN_02035830(), (uVar13 & 1) != 0 || uVar8 == 0xff)) {
          uVar8 = uVar6 & 0xff;
        }
        uVar6 = uVar6 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar6 < (int)uVar12);
    }
  }
  if (uVar8 == 0xff) {
    uVar6 = (uint)DAT_0221e402;
    if (uVar4 == uVar6) {
      uVar6 = (uint)DAT_0221e403;
    }
    if (uVar6 < uVar12) {
      puVar10 = &DAT_0221d438 + uVar6 * 0x1f8;
      do {
        if (((puVar10[0x82] == 0x00) &&
            (((byte)puVar10[0x1e9] & 0x1f) >> 4 != 0)) &&
           (uVar13 = FUN_02035830(), (uVar13 & 1) != 0 || uVar8 == 0xff)) {
          uVar8 = uVar6 & 0xff;
        }
        uVar6 = uVar6 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar6 < (int)uVar12);
    }
  }
  uVar7 = (undefined1)uVar8;
  if (uVar8 == 0xff) {
    uVar6 = (uint)DAT_0221e402;
    if (uVar4 == uVar6) {
      uVar6 = (uint)DAT_0221e403;
    }
    if (uVar6 < uVar12) {
      puVar10 = &DAT_0221d438 + uVar6 * 0x1f8;
      puVar11 = &DAT_0221d438 + uVar6 * 0x1f8 + iVar3;
      uVar4 = 0xff;
      do {
        if (((puVar10[0x82] == 0x00) && (4 < (byte)puVar11[99])) &&
           (uVar8 = FUN_02035830(), (uVar8 & 1) != 0 || uVar4 == 0xff)) {
          uVar4 = uVar6 & 0xff;
        }
        uVar7 = (undefined1)uVar4;
        uVar6 = uVar6 + 1;
        puVar10 = puVar10 + 0x1f8;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar6 < (int)uVar12);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar7;
  return;
}
