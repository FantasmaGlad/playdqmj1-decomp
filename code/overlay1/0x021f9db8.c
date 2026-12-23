#pragma pseudocode raw

void FUN_021f9db8(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  undefined1 *local_34;
  undefined1 *local_30;
  
  uVar5 = param_1 & 4;
  if (uVar5 == DAT_0221e402) {
    bVar8 = DAT_0221e405;
    bVar1 = DAT_0221e403;
  }
  else {
    bVar8 = DAT_0221e404;
    bVar1 = DAT_0221e402;
  }
  uVar13 = (uint)bVar1 + (uint)bVar8;
  uVar7 = 0xff;
  bVar8 = 99;
  iVar3 = FUN_020488dc((&DAT_0221d5d7)[param_1 * 0x1f8]);
  uVar9 = 0;
  uVar12 = (uint)DAT_0221e402;
  bVar2 = false;
  if (uVar5 == uVar12) {
    uVar12 = (uint)DAT_0221e403;
  }
  if (uVar12 < uVar13) {
    puVar10 = &DAT_0221d438 + uVar12 * 0x1f8;
    local_34 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar3;
    do {
      if ((((((puVar10[0x82] == 0x00) &&
             (((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar10[0x1eb] & 0x3f) >> 5 == 0)) &&
           ((((byte)puVar10[0x1eb] & 0x7f) >> 6 == 0 &&
            (((byte)puVar10[0x1dd] & 3) >> 1 == 0)))) &&
          (((byte)puVar10[0x1de] & 0x1f) >> 4 == 0)) &&
         ((((byte)puVar10[0x1ee] & 0x1f) >> 4 == 0 &&
          (bVar1 = local_34[99], bVar1 < 5)))) {
        bVar14 = uVar7 == 0xff;
        if (bVar2) {
          if (((byte)puVar10[0x1f1] & 0x1f) >> 4 != 0) {
            bVar14 = bVar1 <= bVar8 && bVar8 != bVar1 || bVar14;
            if ((bVar8 <= bVar1) && (bVar8 == bVar1)) {
              uVar4 = (uint)*(ushort *)(puVar10 + 0x9a);
              bVar14 = (int)uVar9 < (int)uVar4 || bVar14;
              if (((int)uVar4 <= (int)uVar9) && (uVar9 == uVar4)) {
                uVar4 = FUN_02035830();
                bVar14 = (uVar4 & 1) != 0 || bVar14;
              }
            }
          }
        }
        else {
          if ((((&DAT_0221e441)[(int)uVar12 >> 2] & 0x40) != 0) &&
             (uVar12 == (byte)(&DAT_0221e446)[((int)uVar12 >> 2) * 2])) {
            bVar14 = true;
          }
          if (((byte)puVar10[0x1f1] & 0x1f) >> 4 != 0) {
            bVar14 = true;
          }
          if (bVar1 <= bVar8 && bVar8 != bVar1) {
            bVar14 = true;
          }
          if ((bVar8 <= bVar1) && (bVar8 == bVar1)) {
            if ((int)uVar9 < (int)(uint)*(ushort *)(puVar10 + 0x9a)) {
              bVar14 = true;
            }
            else if ((uVar9 == *(ushort *)(puVar10 + 0x9a)) &&
                    (uVar4 = FUN_02035830(), (uVar4 & 1) != 0)) {
              bVar14 = true;
            }
          }
        }
        if (bVar14) {
          uVar9 = (uint)*(short *)(puVar10 + 0x9a);
          uVar7 = uVar12 & 0xff;
          bVar8 = bVar1;
          if (((byte)puVar10[0x1f1] & 0x1f) >> 4 != 0) {
            bVar2 = true;
          }
        }
      }
      uVar12 = uVar12 + 1;
      local_34 = local_34 + 0x1f8;
      puVar10 = puVar10 + 0x1f8;
    } while ((int)uVar12 < (int)uVar13);
  }
  if (uVar7 == 0xff) {
    uVar12 = (uint)DAT_0221e402;
    bVar2 = false;
    if (uVar5 == uVar12) {
      uVar12 = (uint)DAT_0221e403;
    }
    if (uVar12 < uVar13) {
      puVar10 = &DAT_0221d438 + uVar12 * 0x1f8;
      local_30 = &DAT_0221d438 + uVar12 * 0x1f8 + iVar3;
      do {
        if ((((puVar10[0x82] == 0x00) &&
             (((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0)) &&
            (((byte)puVar10[0x1eb] & 0x3f) >> 5 == 0)) &&
           (bVar1 = local_30[99], bVar1 < 5)) {
          bVar14 = uVar7 == 0xff;
          if (bVar2) {
            if (((byte)puVar10[0x1f1] & 0x1f) >> 4 != 0) {
              bVar14 = bVar1 <= bVar8 && bVar8 != bVar1 || bVar14;
              if ((bVar8 <= bVar1) && (bVar8 == bVar1)) {
                uVar4 = (uint)*(ushort *)(puVar10 + 0x9a);
                bVar14 = (int)uVar9 < (int)uVar4 || bVar14;
                if (((int)uVar4 <= (int)uVar9) && (uVar9 == uVar4)) {
                  uVar4 = FUN_02035830();
                  bVar14 = (uVar4 & 1) != 0 || bVar14;
                }
              }
            }
          }
          else {
            if ((((&DAT_0221e441)[(int)uVar12 >> 2] & 0x40) != 0) &&
               (uVar12 == (byte)(&DAT_0221e446)[((int)uVar12 >> 2) * 2])) {
              bVar14 = true;
            }
            if (((byte)puVar10[0x1f1] & 0x1f) >> 4 != 0) {
              bVar14 = true;
            }
            if (bVar1 <= bVar8 && bVar8 != bVar1) {
              bVar14 = true;
            }
            if ((bVar8 <= bVar1) && (bVar8 == bVar1)) {
              if ((int)uVar9 < (int)(uint)*(ushort *)(puVar10 + 0x9a)) {
                bVar14 = true;
              }
              else if ((uVar9 == *(ushort *)(puVar10 + 0x9a)) &&
                      (uVar4 = FUN_02035830(), (uVar4 & 1) != 0)) {
                bVar14 = true;
              }
            }
          }
          if (bVar14) {
            uVar9 = (uint)*(short *)(puVar10 + 0x9a);
            uVar7 = uVar12 & 0xff;
            bVar8 = bVar1;
            if (((byte)puVar10[0x1f1] & 0x1f) >> 4 != 0) {
              bVar2 = true;
            }
          }
        }
        uVar12 = uVar12 + 1;
        local_30 = local_30 + 0x1f8;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar12 < (int)uVar13);
    }
  }
  if (uVar7 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar5 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar13) {
      puVar10 = &DAT_0221d438 + uVar9 * 0x1f8;
      puVar11 = &DAT_0221d438 + uVar9 * 0x1f8 + iVar3;
      do {
        if ((((puVar10[0x82] == 0x00) &&
             (((byte)puVar10[0x1eb] & 0x3f) >> 5 == 0)) &&
            ((byte)puVar11[99] < 5)) &&
           (uVar12 = FUN_02035830(), (uVar12 & 1) != 0 || uVar7 == 0xff)) {
          uVar7 = uVar9 & 0xff;
        }
        uVar9 = uVar9 + 1;
        puVar10 = puVar10 + 0x1f8;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar9 < (int)uVar13);
    }
  }
  if (uVar7 == 0xff) {
    uVar9 = (uint)DAT_0221e402;
    if (uVar5 == uVar9) {
      uVar9 = (uint)DAT_0221e403;
    }
    if (uVar9 < uVar13) {
      puVar10 = &DAT_0221d438 + uVar9 * 0x1f8;
      do {
        if (((puVar10[0x82] == 0x00) &&
            (((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0)) &&
           ((((byte)puVar10[0x1eb] & 0x3f) >> 5 == 0 &&
            (uVar12 = FUN_02035830(), (uVar12 & 1) != 0 || uVar7 == 0xff)))) {
          uVar7 = uVar9 & 0xff;
        }
        uVar9 = uVar9 + 1;
        puVar10 = puVar10 + 0x1f8;
      } while ((int)uVar9 < (int)uVar13);
    }
  }
  uVar6 = (undefined1)uVar7;
  if (uVar7 == 0xff) {
    uVar7 = (uint)DAT_0221e402;
    if (uVar5 == uVar7) {
      uVar7 = (uint)DAT_0221e403;
    }
    if (uVar7 < uVar13) {
      puVar10 = &DAT_0221d438 + uVar7 * 0x1f8;
      puVar11 = &DAT_0221d438 + uVar7 * 0x1f8 + iVar3;
      uVar5 = 0xff;
      do {
        if (((puVar10[0x82] == 0x00) &&
            (((byte)puVar10[0x1ea] & 0x1f) >> 4 == 0)) &&
           (((byte)puVar11[99] < 5 &&
            (uVar9 = FUN_02035830(), (uVar9 & 1) != 0 || uVar5 == 0xff)))) {
          uVar5 = uVar7 & 0xff;
        }
        uVar6 = (undefined1)uVar5;
        uVar7 = uVar7 + 1;
        puVar10 = puVar10 + 0x1f8;
        puVar11 = puVar11 + 0x1f8;
      } while ((int)uVar7 < (int)uVar13);
    }
  }
  (&DAT_0221d5d8)[param_1 * 0x1f8] = uVar6;
  return;
}
