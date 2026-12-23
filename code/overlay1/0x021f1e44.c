#pragma pseudocode raw

void FUN_021f1e44(uint param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  byte bVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  undefined1 *local_3c;
  undefined1 *local_38;
  int local_34;
  int local_30;
  
  uVar4 = param_1 & 4;
  if (uVar4 == DAT_0221e402) {
    bVar12 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar12 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar15 = (uint)bVar1 + (uint)bVar12;
  iVar8 = 0;
  uVar9 = 0;
  uVar11 = 0xff;
  bVar12 = 99;
  iVar5 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  uVar16 = (uint)DAT_0221e402;
  if (uVar4 == uVar16) {
    uVar16 = (uint)DAT_0221e403;
  }
  if (uVar16 < uVar15) {
    puVar13 = &DAT_0221d438 + uVar16 * 0x1f8;
    local_3c = &DAT_0221d438 + uVar16 * 0x1f8 + iVar5;
    do {
      bVar3 = false;
      if (puVar13[0x82] == 0x00) {
        if (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0) {
          bVar1 = puVar13[0x1eb];
          if ((bVar1 & 0x3f) >> 5 == 0) {
            bVar2 = puVar13[0x1dd];
            if (((((((bVar2 & 0xf) >> 3 == 0) && ((bVar1 & 0x7f) >> 6 == 0)) &&
                  ((bVar2 & 3) >> 1 == 0)) &&
                 (((((byte)puVar13[0x1de] & 0x1f) >> 4 == 0 &&
                   (-1 < (char)bVar2)) &&
                  ((-1 < (char)bVar1 &&
                   ((((byte)puVar13[0x1ec] & 0x3f) >> 4 == 0 &&
                    (((byte)puVar13[0x1df] & 0x1f) >> 4 == 0)))))))) &&
                (bVar1 = local_3c[99], bVar1 < 5)) &&
               ((1 < *(ushort *)(puVar13 + 0xa0) &&
                (-2 < ((int)(char)puVar13[0x1e3] << 0x18) >> 0x1c)))) {
              uVar6 = (uint)*(ushort *)(puVar13 + 0x96);
              iVar7 = FUN_02187984(param_1,uVar16 & 0xff,0);
              iVar7 = (int)((uVar6 - iVar7) * 0x10000) >> 0x10;
              if (iVar7 < 0) {
                iVar7 = 0;
              }
              local_30 = (int)((iVar7 + (uint)*(ushort *)(puVar13 + 0xa0) * 2) *
                              0x10000) >> 0x10;
              bVar3 = bVar1 <= bVar12 && bVar12 != bVar1 || uVar11 == 0xff;
              if ((bVar12 <= bVar1) && (bVar12 == bVar1)) {
                bVar3 = iVar8 < local_30 || bVar3;
                if ((local_30 <= iVar8) && (iVar8 == local_30)) {
                  bVar3 = (int)uVar9 < (int)uVar6 || bVar3;
                  if ((((int)uVar6 <= (int)uVar9) && (uVar9 == uVar6)) &&
                     (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
                    bVar3 = true;
                  }
                }
              }
            }
          }
        }
        if (bVar3) {
          uVar9 = (uint)*(short *)(puVar13 + 0x96);
          bVar12 = local_3c[99];
          uVar11 = uVar16 & 0xff;
          iVar8 = local_30;
        }
      }
      uVar16 = uVar16 + 1;
      local_3c = local_3c + 0x1f8;
      puVar13 = puVar13 + 0x1f8;
    } while ((int)uVar16 < (int)uVar15);
  }
  if (uVar11 == 0xff) {
    uVar16 = (uint)DAT_0221e402;
    if (uVar4 == uVar16) {
      uVar16 = (uint)DAT_0221e403;
    }
    if (uVar16 < uVar15) {
      puVar13 = &DAT_0221d438 + uVar16 * 0x1f8;
      local_38 = &DAT_0221d438 + uVar16 * 0x1f8 + iVar5;
      do {
        bVar3 = false;
        if (puVar13[0x82] == 0x00) {
          if (((((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0) &&
              (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
             ((((byte)puVar13[0x1dd] & 0xf) >> 3 == 0 &&
              (bVar1 = local_38[99], bVar1 < 5)))) {
            uVar6 = (uint)*(ushort *)(puVar13 + 0x96);
            iVar7 = FUN_02187984(param_1,uVar16 & 0xff,0);
            iVar7 = (int)((uVar6 - iVar7) * 0x10000) >> 0x10;
            if (iVar7 < 0) {
              iVar7 = 0;
            }
            local_34 = (int)((iVar7 + (uint)*(ushort *)(puVar13 + 0xa0) * 2) *
                            0x10000) >> 0x10;
            bVar3 = bVar1 <= bVar12 && bVar12 != bVar1 || uVar11 == 0xff;
            if ((bVar12 <= bVar1) && (bVar12 == bVar1)) {
              bVar3 = iVar8 < local_34 || bVar3;
              if ((local_34 <= iVar8) && (iVar8 == local_34)) {
                bVar3 = (int)uVar9 < (int)uVar6 || bVar3;
                if ((((int)uVar6 <= (int)uVar9) && (uVar9 == uVar6)) &&
                   (uVar6 = FUN_02035830(), (uVar6 & 1) != 0)) {
                  bVar3 = true;
                }
              }
            }
          }
          if (bVar3) {
            uVar9 = (uint)*(short *)(puVar13 + 0x96);
            bVar12 = local_38[99];
            uVar11 = uVar16 & 0xff;
            iVar8 = local_34;
          }
        }
        uVar16 = uVar16 + 1;
        local_38 = local_38 + 0x1f8;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar16 < (int)uVar15);
    }
  }
  if (uVar11 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar4 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar15) {
      puVar13 = &DAT_0221d438 + uVar9 * 0x1f8;
      puVar14 = &DAT_0221d438 + uVar9 * 0x1f8 + iVar5;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0 &&
            (((byte)puVar14[99] < 5 &&
             (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar11 == 0xff))))))
        {
          uVar11 = uVar9 & 0xff;
        }
        uVar9 = uVar9 + 1;
        puVar13 = puVar13 + 0x1f8;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar9 < (int)uVar15);
    }
  }
  if (uVar11 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar4 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar15) {
      puVar13 = &DAT_0221d438 + uVar9 * 0x1f8;
      puVar14 = &DAT_0221d438 + uVar9 * 0x1f8 + iVar5;
      do {
        if ((((puVar13[0x82] == 0x00) &&
             (((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0)) &&
            (((byte)puVar13[0x1dd] & 0xf) >> 3 == 0)) &&
           (((byte)puVar14[99] < 5 &&
            (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar11 == 0xff)))) {
          uVar11 = uVar9 & 0xff;
        }
        uVar9 = uVar9 + 1;
        puVar13 = puVar13 + 0x1f8;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar9 < (int)uVar15);
    }
  }
  if (uVar11 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar4 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar15) {
      puVar13 = &DAT_0221d438 + uVar9 * 0x1f8;
      do {
        if (((puVar13[0x82] == 0x00) &&
            (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar13[0x1eb] & 0x3f) >> 5 == 0 &&
            ((((byte)puVar13[0x1dd] & 0xf) >> 3 == 0 &&
             (uVar16 = FUN_02035830(), (uVar16 & 1) != 0 || uVar11 == 0xff))))))
        {
          uVar11 = uVar9 & 0xff;
        }
        uVar9 = uVar9 + 1;
        puVar13 = puVar13 + 0x1f8;
      } while ((int)uVar9 < (int)uVar15);
    }
  }
  uVar10 = (undefined1)uVar11;
  if (uVar11 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar4 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar15) {
      puVar13 = &DAT_0221d438 + uVar9 * 0x1f8;
      puVar14 = &DAT_0221d438 + uVar9 * 0x1f8 + iVar5;
      uVar4 = 0xff;
      do {
        if ((((puVar13[0x82] == 0x00) &&
             (((byte)puVar13[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar13[0x1dd] & 0xf) >> 3 == 0)) &&
           (((byte)puVar14[99] < 5 &&
            (uVar11 = FUN_02035830(), (uVar11 & 1) != 0 || uVar4 == 0xff)))) {
          uVar4 = uVar9 & 0xff;
        }
        uVar10 = (undefined1)uVar4;
        uVar9 = uVar9 + 1;
        puVar13 = puVar13 + 0x1f8;
        puVar14 = puVar14 + 0x1f8;
      } while ((int)uVar9 < (int)uVar15);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar10;
  return;
}
